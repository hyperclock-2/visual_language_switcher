<?php
/**
 * @file
 * Admin settings for Language Switcher Block.
 */

/**
 * Admin settings form.
 */
function visual_language_switcher_admin_form($form, &$form_state) {
  // Load config values
  $config = config('visual_language_switcher.settings');
  $display_mode = $config->get('display_mode');
  
  $form['description'] = array(
    '#markup' => '<p>' . t('Configure how the Visual Language Switcher should display languages.') . '</p>',
  );
  
  $modes = visual_language_switcher_display_modes();
  $form['display_mode'] = array(
    '#type' => 'radios',
    '#title' => t('Display mode'),
    '#description' => t('Choose how languages should be displayed in the Visual Language Switcher.'),
    '#options' => $modes,
    '#default_value' => isset($modes[$display_mode]) ? $display_mode : 'flag_with_name',
    '#required' => TRUE,
  );
  
  // Add submit button
  $form['actions']['#type'] = 'actions';
  $form['actions']['submit'] = array(
    '#type' => 'submit',
    '#value' => t('Save configuration'),
  );
  
  return $form;
}

/**
 * Form submit handler.
 */
function visual_language_switcher_admin_form_submit($form, &$form_state) {
  $config = config('visual_language_switcher.settings');
  $config->set('display_mode', $form_state['values']['display_mode']);
  $config->save();
  
  backdrop_set_message(t('The configuration options have been saved.'));
}
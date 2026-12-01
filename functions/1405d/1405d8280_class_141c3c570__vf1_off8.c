/* class_141c3c570::vf1_off8 @ 0x1405d8280
 * name: class_141c3c570::vf1_off8 (vtable); C name class_141c3c570__vf1_off8
 * 108 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d8297 sub_14038f5c0
 *   0x1405d82b2 sub_1405cef90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c570 g_141c3c570 stored
 *   0x141c3c5e8 g_141c3c5e8 stored
 * class: class_141c3c570 (slot 1 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141c3c5e8 vtable_141c3c5e8 [code]
 * interface:
 *   signature: i64@rax class_141c3c570__vf1_off8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c570; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1405d8280 class_141c3c570__vf1_off8 (108 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c570__vf1_off8(void *a1)
{
    struct class_141c3c570 *v1;

    v1 = (struct class_141c3c570 *)sub_14038f5c0(96) /* likely */;
    if (v1 != NULL) {
        sub_1405cef90(v1, a1 - 8);
        v1->vt = (void *)&g_141c3c570;
        v1->f0x8_64 = (uint64_t)&g_141c3c5e8;
    }
    return v1 == NULL ? 0 : (uint64_t)&v1->f0x8_64;
}

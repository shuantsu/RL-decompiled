/* class_1420a0d28::vf8 @ 0x1418ecf50
 * name: class_1420a0d28::vf8 (vtable); C name class_1420a0d28__vf8
 * 161 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ecf9a class_1420a0bf0::vf8
 *   0x1418ecfcb sub_1418ea190
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0d28 (slot 8, overrides class_1420a0bf0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: i32@rax class_1420a0d28__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0xdc_32, f0xe0_64 */

struct s_1418ebbd0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418ecf50 class_1420a0d28__vf8 (161 bytes)
// likely: the result (heuristic)
int32_t class_1420a0d28__vf8(struct class_1420a0d28 *this, struct s_1418ebbd0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = class_1420a0bf0__vf8((struct class_1420a0bf0 *)this, a2, a3, a4, v1, v2, v3);
    if (((uint8_t)v4 & 1) == 0) {
        v5 = this->f0xdc_32;
        if (v5 != 0) {
            v4 = (uint32_t)sub_1418ea190(this->f0xe0_64, v5, a3, a4, v1, v2, v3) | (uint32_t)v4;
        }
    }
    return v4;
}

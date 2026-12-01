/* class_141b69c40::vf90 @ 0x1403d20d0
 * name: class_141b69c40::vf90 (vtable); C name class_141b69c40__vf90
 * 161 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d20e8 sub_1403ddde0
 *   0x1403d211d _wtof (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b69c40 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b69c40 vtable_141b69c40 [code]
 * interface:
 *   signature: i64@rax class_141b69c40__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d20d0 class_141b69c40__vf90 (161 bytes)
// likely: the result (heuristic)
uint64_t class_141b69c40__vf90(struct class_141b69c40 *this, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v2;

    if ((uint32_t)sub_1403ddde0(this, a4, a6) == 0) {
        return 0;
    }
    v1 = *(uint16_u *)a2;
    if (v1 != 43 && (uint16_t)(v1 - 45) >= 2 && (uint16_t)(v1 - 48) > 9) {
        return (uint64_t)a2;
    }
    *(float_u *)a3 = (float)as_f64((uint64_t)_wtof(a2) /* likely */);
    for (;;) {
        v2 = *(uint16_u *)a2;
        if (v2 != 43 && (uint16_t)(v2 - 45) >= 2 && (uint16_t)(v2 - 48) > 9) break;
        a2 = a2 + 2;
    }
    if (((v2 - 70) & 0xffdf) == 0) {
        a2 = a2 + 2;
    }
    return (uint64_t)a2;
}

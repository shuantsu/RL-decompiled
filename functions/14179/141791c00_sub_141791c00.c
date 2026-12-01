/* sub_141791c00 @ 0x141791c00
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141791c00(i16 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071428; /* likely: a class, its layout is in types.h */

// 0x141791c00 sub_141791c00 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141791c00(uint64_t a1, uint8_t a2, struct class_142071428 *a3)
{
    uint8_t v1;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    *(uint16_u *)shadow_0 = a1;
    if (a2 != 0) {
        v1 = *(uint8_t *)shadow_0;
        *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_0[1] = v1;
        a1 = *(uint16_u *)shadow_0;
    }
    a3->vt->vf8__purecall(a3, (uint16_t)a1, a3) /* likely */; return;
}

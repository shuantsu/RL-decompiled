/* sub_140fd2e90 @ 0x140fd2e90
 * 63 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2eab sub_140fd1eb0
 *   0x140fd2eb2 sub_140fcfe00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fd2e90(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h */

// 0x140fd2e90 sub_140fd2e90 (63 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2e90(struct class_141f1a368 *this, uint8_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)this + 424;
    if (a3 == 0) {
        v2 = sub_140fcfe00(v1, a2);
    } else {
        v2 = sub_140fd1eb0(v1, a2, shadow_2);
    }
    if (v2 != 0) {
        v3 = (void *)(v2 + 24);
        *(uint8_t *)(v2 + 25) = *(uint8_t *)v3;
        *(uint8_t *)v3 = a3;
    }
    return;
}

/* sub_141386520 @ 0x141386520
 * 149 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138654e sub_141389c20
 *   0x141386569 (indirect)
 *   0x141386586 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141386520(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141386520 sub_141386520 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141386520(struct class_14200cf98 *this, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    void *v4, *v5;

    v1 = a2;
    v2 = v1 * 80 + (uint64_t)this;
    if ((uint8_t)sub_141389c20(v2 + 4712) == 0) {
        return;
    }
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)VCALL(a3, 117)(a3) /* likely */;
    }
    v4 = (void *)(v2 + 4780);
    if (*(uint32_u *)v4 != v3) {
        v5 = (void *)this->f0x18_64;
        VCALL(v5, 3)(v5, v1, v3) /* likely */;
    }
    v6 = *(uint32_u *)(v2 + 4776);
    *(uint32_u *)v4 = v6 == -1 ? v3 : v6;
    return;
}

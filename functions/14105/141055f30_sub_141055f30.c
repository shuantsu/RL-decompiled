/* sub_141055f30 @ 0x141055f30
 * 103 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055f8d sub_141055e20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1ed40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141055f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

// 0x141055f30 sub_141055f30 (103 bytes)
// likely: that there is no result (heuristic)
void sub_141055f30(struct class_141f1ed40 *this, void *a2)
{
    void *v1, *v2;
    uint8_t local_28[16];
    uint8_t local_18[24];

    v1 = (void *)this->f0x120_64;
    *(ptr_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = 0;
    if (v1 == NULL) {
        return;
    }
    while (v1 != a2) {
        v2 = *(ptr_u *)v1;
        *(ptr_u *)&local_28[8] = v1;
        *(ptr_u *)local_28 = v2;
        if (v2 == NULL) {
            return;
        }
        v1 = v2;
    }
    if (v1 != NULL) {
        *(uint128_u *)local_28 = *(uint128_u *)local_28;
        sub_141055e20(this, local_18, local_28);
    }
    return;
}

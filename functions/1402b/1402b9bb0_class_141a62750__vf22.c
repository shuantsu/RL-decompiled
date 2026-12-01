/* class_141a62750::vf22 @ 0x1402b9bb0
 * name: class_141a62750::vf22 (vtable); C name class_141a62750__vf22
 * 127 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14027cc80
 *   sub_14027cc80
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf9 at 0x1402b9b11, through class_141a62750::vf22
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x148_64 */

struct s_14027cc80_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b9bb0 class_141a62750__vf22 (127 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf22(struct class_141a62750 *this, struct s_14027cc80_1 *a2)
{
    int32_t v1, v3, v4;
    void *v2, *v5, *v6;
    uint64_t v7, v8;

    v1 = this->f0x13c_32;
    if (v1 < 1) {
        sub_14027cc80((struct class_141a60d80 *)this, a2); return;
    }
    v2 = (void *)this->f0x148_64;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v4 = v3 + 1;
        if (v4 >= v1) {
            sub_14027cc80((struct class_141a60d80 *)this, a2); return;
        }
        v2 = v2 + 8;
        v3 = v4;
    }
    if (v3 < v1) {
        v5 = (void *)this->f0x148_64;
        v6 = v5 + ((int64_t)v3 << 3);
        v7 = *(uint64_u *)v6;
        v8 = ((int64_t)v1 << 3) - 8;
        *(uint64_u *)v6 = *(uint64_u *)(v5 + v8);
        *(uint64_u *)(v8 + this->f0x148_64) = v7;
        this->f0x13c_32 = this->f0x13c_32 - 1;
    }
    sub_14027cc80((struct class_141a60d80 *)this, a2); return;
}

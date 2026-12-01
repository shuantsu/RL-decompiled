/* sub_14103c480 @ 0x14103c480
 * 85 bytes, 7 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 4, class_141f1d380 slot 4
 * vtable slots:
 *   slot 4 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 4 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: void sub_14103c480(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x14103c480 sub_14103c480 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14103c480(struct class_141f1a150 *this, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)((void *)this + 144);
    v2 = (uint64_t)*(uint32_u *)((void *)this + 152) * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 48;
            if ((uint64_t)v1 == v2) break;
        }
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        *(uint64_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
        return;
    }
    *(uint32_u *)a4 = *(uint32_u *)(v3 + 24);
    *(uint64_u *)a3 = *(uint64_u *)(v3 + 16);
    return;
}

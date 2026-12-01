/* sub_1402a89b0 @ 0x1402a89b0
 * 94 bytes, 1 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61ee8 slot 2, class_141a61ee8 slot 3, class_141b861d0 slot 2, class_141b861d0 slot 3
 * vtable slots:
 *   slot 2 of 0x141a61ee8 vtable_141a61ee8 [code]
 *   slot 3 of 0x141a61ee8 vtable_141a61ee8 [code]
 *   slot 2 of 0x141b861d0 vtable_141b861d0 [code]
 *   slot 3 of 0x141b861d0 vtable_141b861d0 [code]
 * interface:
 *   signature: void sub_1402a89b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a89b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a89b0_0) == 56, "");

// 0x1402a89b0 sub_1402a89b0 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1402a89b0(struct s_1402a89b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6;

    v1 = (void *)a9;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a8;
    v5 = (void *)a5;
    v6 = (int64_t)(int32_t)a10 * 48 + a1->f0x30_64;
    *(uint32_u *)a3 = *(uint32_u *)(v6 + 20);
    *(uint64_u *)a2 = *(uint64_u *)(v6 + 24);
    *(uint32_u *)a4 = *(uint32_u *)(v6 + 40);
    *(uint32_u *)v5 = *(uint32_u *)(v6 + 32);
    *(uint32_u *)v4 = *(uint32_u *)v6;
    *(uint64_u *)v3 = *(uint64_u *)(v6 + 8);
    *(uint32_u *)v2 = *(uint32_u *)(v6 + 16);
    *(uint32_u *)v1 = *(uint32_u *)(v6 + 36);
    return;
}

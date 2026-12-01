/* sub_1410632c0 @ 0x1410632c0
 * 40 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1fdd0 slot 8, class_141f1fe20 slot 8
 * vtable slots:
 *   slot 8 of 0x141f1fdd0 vtable_141f1fdd0 [code]
 *   slot 8 of 0x141f1fe20 vtable_141f1fe20 [code]
 * interface:
 *   signature: i32@rax sub_1410632c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410632c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410632c0_0) == 64, "");

// 0x1410632c0 sub_1410632c0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_1410632c0(struct s_1410632c0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2, v4;

    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)v1;
    *(ptr_u *)a2 = v1 + 4;
    a1->f0x38_32 = v2;
    v3 = *(ptr_u *)a2;
    v4 = *(uint32_u *)v3;
    *(ptr_u *)a2 = v3 + 4;
    a1->f0x3c_32 = v4;
    return 1;
}

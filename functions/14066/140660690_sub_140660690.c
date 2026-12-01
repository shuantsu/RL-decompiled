/* sub_140660690 @ 0x140660690
 * 433 bytes, 4 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066075b sub_14065f3e0
 *   0x14066076d sub_14064b610
 *   0x14066081a sub_14064d880
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140660690(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140660690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660690_0) == 28, "");

// 0x140660690 sub_140660690 (433 bytes)
// likely: the result (heuristic)
int32_t sub_140660690(struct s_140660690_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v9, v11, v13, v14, v15, v16, v17, v18;
    uint8_t v4;
    uint128_t v6, v8, v10, v12;
    uint128_t local_b8;
    uint64_t local_a8;

    v1 = a2;
    if (a2 >= 0 && a2 < (int32_t)a1->f0x18_32) {
        v2 = v1 << 7;
        v3 = a1->f0x10_64 + v2;
        v4 = *(uint8_t *)(v3 + 124);
        v5 = *(uint64_u *)(v3 + 20);
        v6 = *(uint128_u *)(v3 + 28);
        v7 = *(uint64_u *)(v3 + 44);
        v8 = *(uint128_u *)(v3 + 52);
        v9 = *(uint64_u *)(v3 + 68);
        v10 = *(uint128_u *)(v3 + 76);
        v11 = *(uint64_u *)(v3 + 92);
        v12 = *(uint128_u *)(v3 + 100);
        v13 = *(uint64_u *)(v3 + 116);
        local_b8 = *(uint128_u *)(v3 + 4);
        local_a8 = v5;
        sub_14065f3e0((void *)a1 + 16, (uint32_t)a2, 1, 1);
        v1 = (int32_t)sub_14064b610((void *)a1 + 16, a3, &local_b8);
        v14 = v1 << 7;
        *(uint8_t *)(a1->f0x10_64 + v14 + 124) = v4;
        v15 = a1->f0x10_64 + v14;
        *(uint128_u *)(v15 + 28) = v6;
        *(uint64_u *)(v15 + 44) = v7;
        v16 = a1->f0x10_64 + v14;
        *(uint128_u *)(v16 + 52) = v8;
        *(uint64_u *)(v16 + 68) = v9;
        v17 = a1->f0x10_64 + v2;
        *(uint128_u *)(v17 + 76) = v10;
        *(uint64_u *)(v17 + 92) = v11;
        v18 = a1->f0x10_64 + v2;
        *(uint128_u *)(v18 + 100) = v12;
        *(uint64_u *)(v18 + 116) = v13;
    }
    sub_14064d880((void *)a1 + 16, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return v1;
}

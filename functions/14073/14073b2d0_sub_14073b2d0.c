/* sub_14073b2d0 @ 0x14073b2d0
 * 378 bytes, 11 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073b36e memmove (import)
 *   0x14073b382 sub_1402d7bd0
 *   0x14073b3a5 sub_140324c10
 *   0x14073b3ba sub_140702010
 *   0x14073b429 sub_140702950
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14073b2d0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073b2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b2d0_0) == 132, "");

// 0x14073b2d0 sub_14073b2d0 (378 bytes)
// likely: the result (heuristic)
int32_t sub_14073b2d0(struct s_14073b2d0_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v4, v13, v14;
    int32_t v2, v11, v12;
    void *v3, *v5;
    uint128_t v6, v8, v9, v10;
    uint8_t v7;
    uint128_t local_68;

    v1 = a2;
    if (a2 < 0) {
        sub_140702950((void *)a1 + 104, a1->f0x80_32);
        return v1;
    }
    v2 = a1->f0x70_32;
    if (a2 >= v2) {
        sub_140702950((void *)a1 + 104, a1->f0x80_32);
        return v1;
    }
    v3 = (void *)a1->f0x68_64;
    v4 = v1 * 88;
    v5 = v3 + v4;
    v6 = *(uint128_u *)(v5 + 20);
    v7 = *(uint8_t *)(v5 + 84);
    v8 = *(uint128_u *)(v5 + 36);
    v9 = *(uint128_u *)(v5 + 52);
    v10 = *(uint128_u *)(v5 + 68);
    local_68 = *(uint128_u *)(v5 + 4);
    v11 = ~a2 + v2;
    if (v11 != 0) {
        memmove(v5, v3 + (int64_t)(a2 + 1) * 88, (int64_t)v11 * 88, v3) /* likely */;
    }
    a1->f0x70_32 = a1->f0x70_32 - 1;
    v12 = (uint32_t)sub_1402d7bd0(a1->f0x70_32, a1->f0x74_32, 88);
    if ((uint32_t)v12 != a1->f0x74_32) {
        a1->f0x74_32 = v12;
        v13 = a1->f0x68_64;
        if (v13 != 0 || v12 >= 1) {
            a1->f0x68_64 = sub_140324c10(v13, (uint32_t)(v12 * 88), 8) /* likely */;
        }
    }
    v1 = (int32_t)sub_140702010((void *)a1 + 104, a3, &local_68);
    v14 = v1 * 88;
    *(uint8_t *)(v14 + a1->f0x68_64 + 84) = v7;
    *(uint128_u *)(v14 + a1->f0x68_64 + 20) = v6;
    *(uint128_u *)(v14 + a1->f0x68_64 + 36) = v8;
    *(uint128_u *)(a1->f0x68_64 + v4 + 52) = v9;
    *(uint128_u *)(a1->f0x68_64 + v4 + 68) = v10;
    sub_140702950((void *)a1 + 104, a1->f0x80_32);
    return v1;
}

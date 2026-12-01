/* sub_140dad7d0 @ 0x140dad7d0
 * 496 bytes, 16 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dad83d sub_1402d7bd0
 *   0x140dad85a sub_140324c10
 *   0x140dad86c sub_1402d58b0
 *   0x140dad8f6 (indirect)
 *   0x140dad92d sub_140dc05d0
 *   0x140dad945 sub_140db00d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dad7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac070_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dad7d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad7d0_2) == 112, "");

struct s_140dad7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad7d0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dad7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad7d0_32) == 120, "");

// 0x140dad7d0 sub_140dad7d0 (496 bytes)
// likely: the result (heuristic)
void *sub_140dad7d0(struct s_140dad7d0_0 *a1, void *a2, struct s_140dad7d0_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v5, v19;
    uint32_t v2, v9, v16, v17;
    uint64_t v6, v8, v10, v18, v20, v21;
    struct s_1402d58b0_0 *v7;
    struct s_140dad7d0_32 *v11;
    void *v12, *v13, *v14;
    uint128_t v15;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 120);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 120), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(v8 * 120 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_140dad7d0_32 *)((int64_t)(int32_t)v8 * 120 + a1->f0x0_64);
    v12 = (void *)((v10 == 0 ? (uint64_t)v7 : 0) | v10);
    v13 = v12 + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        *(uint128_u *)v11 = *(uint128_u *)a3;
        *(uint128_u *)((void *)v11 + 16) = *(uint128_u *)((void *)a3 + 16);
        *(uint128_u *)((void *)v11 + 32) = *(uint128_u *)((void *)a3 + 32);
        *(uint128_u *)((void *)v11 + 48) = *(uint128_u *)((void *)a3 + 48);
        *(uint128_u *)((void *)v11 + 64) = *(uint128_u *)((void *)a3 + 64);
        *(uint128_u *)((void *)v11 + 80) = *(uint128_u *)((void *)a3 + 80);
        *(uint64_u *)((void *)v11 + 96) = a3->f0x60_64;
        v14 = (void *)a3->f0x68_64;
        *(ptr_u *)((void *)v11 + 104) = v14;
        if (v14 != NULL) {
            VCALL(v14, 1)(v14, (uint32_t)((int32_t)v8 >> 31) & 0x1f, v12) /* likely */;
        }
        v11->f0x70_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v15 = *(uint128_u *)((void *)v11 + 64);
    v16 = v_shuffle8x16(v15, v15, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
    if ((uint8_t)sub_140dc05d0(a1, v16, v11, a2, a4) == 0) {
        v17 = *(uint32_u *)a2;
        if ((uint32_t)sub_140db00d0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v18 = (uint64_t)a1 + 56;
            v19 = (a1->f0x48_32 - 1) & v16;
            v11->f0x74_32 = v19;
            v20 = a1->f0x40_64;
            v11->f0x70_32 = *(uint32_u *)(((v20 == 0 ? v18 : 0) | v20) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v19) << 2));
            v21 = a1->f0x40_64;
            *(uint32_u *)(((v21 == 0 ? v18 : 0) | v21) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v19) << 2)) = v17;
        }
    }
    return a2;
}

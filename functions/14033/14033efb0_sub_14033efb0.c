/* sub_14033efb0 @ 0x14033efb0
 * 410 bytes, 21 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033efdf sub_1403a3420
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14033efb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033efb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033efb0_1) == 16, "");

struct s_14033efb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033efb0_0) == 76, "");

// 0x14033efb0 sub_14033efb0 (410 bytes)
// likely: the result (heuristic)
int32_t sub_14033efb0(struct s_14033efb0_0 *a1, struct s_14033efb0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v9, v12, v18, v20;
    void *v4, *v8, *v10, *v13;
    uint32_t v5, v7, v11, v14, v16, v17, v21;
    int32_t v15, v19;

    if (a1->f0x48_32 == 0) {
        return 0;
    }
    v1 = sub_1403a3420(a2, 16, 0);
    v2 = a1->f0x40_64;
    v3 = (uint64_t)a1 + 56;
    v4 = (void *)(((v2 == 0 ? v3 : 0) | v2) + (((int32_t)(a1->f0x48_32 - 1) & (int64_t)(int32_t)v1) << 2));
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        return 0;
    }
    v6 = v5;
    v7 = 0;
    do {
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)(int32_t)v6 * 40;
        v10 = v8 + v9;
        if (((*(uint32_u *)(v10 + 12) ^ a2->f0xc_32) | (*(uint32_u *)(v10 + 8) ^ a2->f0x8_32) | (*(uint32_u *)(v10 + 4) ^ a2->f0x4_32) | (*(uint32_u *)v10 ^ a2->f0x0_32)) != 0) {
            v4 = v10 + 32;
        } else {
            v11 = a1->f0x48_32;
            if (v11 != 0) {
                v12 = a1->f0x40_64;
                v13 = (void *)(((v12 == 0 ? v3 : 0) | v12) + ((*(int32_u *)(v10 + 36) & (int64_t)(int32_t)(v11 - 1)) << 2));
                v14 = *(uint32_u *)v13;
                v15 = v14;
                while (v15 != -1) {
                    if ((uint32_t)v15 == (uint32_t)v6) {
                        *(uint32_u *)v13 = *(uint32_u *)(v10 + 32);
                        break;
                    }
                    v13 = v8 + (((int64_t)v15 * 5 + 4) << 3);
                    v16 = *(uint32_u *)v13;
                    v15 = v16;
                }
            }
            if ((int32_t)a1->f0x34_32 < 1) {
                v17 = 0xffffffff;
            } else {
                v17 = a1->f0x30_32;
            }
            *(uint32_u *)(v9 + a1->f0x0_64) = v17;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v6;
            v18 = a1->f0x20_64;
            if ((int32_t)v6 > -1) {
                v19 = v6;
            } else {
                v19 = v6 + 31;
            }
            v20 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v19 >> 5) << 2);
            *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v6 & 0x1f));
            v7 = v7 + 1;
        }
        v21 = *(uint32_u *)v4;
        v6 = v21;
    } while (v21 != -1);
    return v7;
}

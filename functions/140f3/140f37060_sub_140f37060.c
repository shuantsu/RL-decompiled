/* sub_140f37060 @ 0x140f37060
 * 346 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f37090 sub_1403a3420
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f37060(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f37060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37060_1) == 16, "");

struct s_140f37060_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f37060_0) == 76, "");

// 0x140f37060 sub_140f37060 (346 bytes)
// likely: the result (heuristic)
int32_t sub_140f37060(struct s_140f37060_0 *a1, struct s_140f37060_1 *a2)
{
    uint64_t v1, v2, v4, v5, v9, v11, v12, v20, v21;
    uint32_t v3, v7, v13, v16, v18, v19;
    void *v6, *v8, *v15;
    int32_t v10, v14, v17;

    if (a1->f0x48_32 == 0) {
        return 0;
    }
    v1 = sub_1403a3420(a2, 16, 0);
    v2 = a1->f0x40_64;
    v3 = a1->f0x48_32;
    v4 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v5 = (int32_t)(v3 - 1);
    v6 = (void *)(v4 + (((int32_t)v1 & v5) << 2));
    v7 = *(uint32_u *)v6;
    if (v7 == -1) {
        return 0;
    }
    v8 = (void *)a1->f0x0_64;
    v9 = a2->f0x0_64;
    v10 = v7;
    for (;;) {
        v11 = (int64_t)v10 << 5;
        v12 = v11 + (uint64_t)v8;
        if (*(uint64_u *)v12 == v9 && *(uint64_u *)(v12 + 8) == a2->f0x8_64) break;
        v6 = v8 + 24 + v11;
        v13 = *(uint32_u *)v6;
        if (v13 == -1) {
            return 0;
        }
        v10 = v13;
    }
    v14 = *(uint32_u *)v6;
    if (v3 != 0) {
        v15 = (void *)(v4 + ((*(int32_u *)(v12 + 28) & v5) << 2));
        v16 = *(uint32_u *)v15;
        v17 = v16;
        while (v17 != -1) {
            if (v17 == v14) {
                *(uint32_u *)v15 = *(uint32_u *)(v12 + 24);
                break;
            }
            v15 = v8 + (((int64_t)v17 << 5) + 24);
            v18 = *(uint32_u *)v15;
            v17 = v18;
        }
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v19 = 0xffffffff;
    } else {
        v19 = a1->f0x30_32;
    }
    *(uint32_u *)(v11 + a1->f0x0_64) = v19;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = v14;
    v20 = a1->f0x20_64;
    v21 = ((v20 == 0 ? (uint64_t)a1 + 16 : 0) | v20) + ((int64_t)(v14 / 32) << 2);
    *(uint32_u *)v21 = *(uint32_u *)v21 & ~((uint32_t)1 << ((uint8_t)v14 & 0x1f));
    return 1;
}

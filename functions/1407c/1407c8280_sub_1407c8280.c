/* sub_1407c8280 @ 0x1407c8280
 * 280 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_1407c8280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c8280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8280_0) == 76, "");

struct s_1407c8280_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8280_2) == 28, "");

// 0x1407c8280 sub_1407c8280 (280 bytes)
// likely: the result (heuristic)
void *sub_1407c8280(struct s_1407c8280_0 *a1, void *a2, struct s_1407c8280_2 *a3)
{
    int32_t v1, v2, v11, v13;
    uint32_t v3, v7, v8, v10, v17;
    void *v4, *v9, *v14;
    uint64_t v5, v6, v12, v15;
    int64_t v16;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v2 = a3->f0x18_32;
    if (v2 < 1) {
        v3 = 5381;
    } else {
        v4 = (void *)a3->f0x10_64;
        v3 = 5381;
        v5 = v2;
        do {
            v3 = v3 * 33 + *(uint16_u *)v4;
            v4 = v4 + 2;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = a1->f0x40_64;
    v7 = a3->f0x8_32;
    v8 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 56 : 0) | v6) + (((int32_t)(v3 * 33 + v7) & ((int64_t)v1 - 1)) << 2));
    if (v8 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v9 = (void *)a1->f0x0_64;
    v10 = a3->f0x18_32;
    v11 = v8;
    do {
        v12 = (int64_t)v11 * 56 + (uint64_t)v9;
        v13 = *(uint32_u *)(v12 + 24);
        if ((uint32_t)v13 != v10) goto continue_1407c8367;
        if (v13 >= 1) {
            v14 = (void *)a3->f0x10_64;
            v15 = *(uint64_u *)(v12 + 16) - (uint64_t)v14;
            v16 = 0;
            do {
                if (*(uint16_u *)(v14 + v15) != *(uint16_u *)v14) goto continue_1407c8367;
                v16 = v16 + 1;
                v14 = v14 + 2;
            } while (v16 < v13);
        }
        if (*(uint32_u *)(v12 + 8) == v7) {
            *(uint32_u *)a2 = v11;
            return a2;
        }
    continue_1407c8367:
        v17 = *(uint32_u *)(v12 + 48);
        v11 = v17;
    } while (v11 != -1);
    *(uint32_u *)a2 = 0xffffffff;
    return a2;
}

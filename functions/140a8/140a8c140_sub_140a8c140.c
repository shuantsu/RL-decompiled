/* sub_140a8c140 @ 0x140a8c140
 * 417 bytes, 30 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3f14 g_1422c3f14 read 4
 * interface:
 *   signature: i32@rax sub_140a8c140(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a8c140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c140_0) == 176, "");

struct s_140a8c140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c140_1) == 252, "");

struct s_140a8c140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[1164];
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c140_32) == 1285, "");

// 0x140a8c140 sub_140a8c140 (417 bytes)
// likely: the result (heuristic)
int32_t sub_140a8c140(struct s_140a8c140_0 *a1, struct s_140a8c140_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8, v14, v15, v20;
    int32_t v3, v4, v23;
    void *v5, *v9, *v11, *v12;
    uint32_t v6, v7, v13, v16, v18, v19, v21, v22;
    struct s_140a8c140_32 *v10;
    uint8_t v17;

    v1 = (int32_t)a2->f0xf8_32;
    v2 = a1->f0xa8_64 + v1 * 48;
    v3 = *(uint32_u *)(v2 + 24);
    if (v3 < 1) {
        return 0;
    }
    v4 = a1->f0xa0_32;
    v5 = *(ptr_u *)(v2 + 16);
    v6 = *(uint32_u *)&g_1422c3f14;
    v7 = 0;
    v8 = 0;
    v9 = v5;
    do {
        v10 = *(ptr_u *)v5;
        if (v4 < 1) goto continue_b26;
        v11 = (void *)v10->f0x70_64;
        v12 = (void *)a1->f0x98_64;
        v13 = 0;
        v14 = v4;
        do {
            if (v11 != NULL && v11 != v12) goto continue_b23;
            v15 = v1 * 216 + *(uint64_u *)(v12 + 2528);
            v16 = *(uint32_u *)(v8 + *(uint64_u *)(v15 + 200));
            if (a3 != 1 || !((v16 >> 8) & 1) || v6 == 0 || (v10->f0x504_8 & 0x60) != 0) {
                if (a3 == 0) {
                    v17 = v16 >> 6;
                } else if (a3 == 1) {
                    v17 = v16 >> 7;
                } else if (a3 == 2) {
                    v17 = v16 >> 8;
                } else {
                    if (a3 != 3) {
                        v18 = 0;
                        v13 = v13 | v18;
                        goto continue_b23;
                    }
                    v17 = v16 >> 9;
                }
                if ((v17 & 1) == 0) {
                    v19 = 0;
                    v13 = v13 | v19;
                    goto continue_b23;
                }
            }
            v20 = *(uint64_u *)(v15 + 184);
            if ((*(uint32_u *)(((v20 == 0 ? v15 + 168 : 0) | v20) + ((uint64_t)v7 >> 5 << 2)) & rol32(1, (uint8_t)v7 & 0x1f)) == 0) {
                v21 = 0;
                v13 = v13 | v21;
            } else {
                v22 = 1;
                v13 = v13 | v22;
            }
        continue_b23:
            v12 = v12 + 5248;
            v14 = v14 - 1;
        } while (v14 != 0);
        if (v13 != 0) {
            return 1;
        }
        v5 = v9;
    continue_b26:
        v5 = v5 + 16;
        v23 = v7 + 1;
        v7 = v23;
        v8 = v8 + 4;
        v9 = v5;
    } while ((int32_t)v7 < v3);
    return 0;
}

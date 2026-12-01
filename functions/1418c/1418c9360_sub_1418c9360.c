/* sub_1418c9360 @ 0x1418c9360
 * 482 bytes, 23 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c937f sub_14180e6c0
 *   0x1418c9425 (indirect)
 *   0x1418c9467 (indirect)
 *   0x1418c94c5 (indirect)
 *   0x1418c94cd (indirect)
 *   0x1418c94ef (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418c9360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c9360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[56];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9360_0) == 240, "");

struct s_14180e6c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418c9360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418c9360_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9360_32) == 32, "");

struct s_1418c9360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9360_33) == 153, "");

struct s_1418c9360_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1418c9360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9360_34) == 16, "");

// 0x1418c9360 sub_1418c9360 (482 bytes)
// likely: the result (heuristic)
uint64_t sub_1418c9360(struct s_1418c9360_0 *a1, struct s_14180e6c0_1 *a2)
{
    void *v1, *v9, *v11, *v12, *v13, *v14, *v15, *v17, *v19, *v20, *v24;
    uint32_t v2, v7, v8, v25;
    struct s_1418c9360_32 *v3;
    uint64_t v4, v5, v6, v10, v16, v18, v21;
    struct s_1418c9360_33 *v22;
    struct s_1418c9360_34 *v23;
    int64_t v26;

    v1 = (void *)sub_14180e6c0(a1->f0xe8_64 + 376, a2);
    if ((uint32_t)((a1->f0xa8_64 - a1->f0xa0_64) >> 3) == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)v2 << 3));
        v4 = v3->f0x18_64;
        v5 = v3->f0x10_64;
        if (v4 <= v5) {
            v6 = v3->f0x8_64;
            v7 = ((int64_t)(v5 - v6) >> 4 << 1) + 2;
            if (v6 != 0) {
                v8 = (int64_t)(v4 - v6) >> 4;
            } else {
                v8 = 0;
            }
            if (v8 < v7) {
                v9 = *(ptr_u *)&g_1425578d0;
                v10 = (uint64_t)v7 << 4;
                v11 = (void *)VCALL(v9, 2)(v9, v10, 289) /* likely */;
                v12 = (void *)v3->f0x10_64;
                v13 = (void *)v3->f0x8_64;
                v14 = v11;
                while (v13 != v12) {
                    v15 = v13 + 16;
                    *(uint128_u *)v14 = *(uint128_u *)v13;
                    v13 = v15;
                    v14 = v14 + 16;
                }
                v16 = v3->f0x8_64;
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_1425578d0;
                    VCALL(v17, 5)(v17, v16, v12) /* likely */;
                }
                v18 = ((uint64_t)(uint32_t)((v3->f0x10_64 - v3->f0x8_64) >> 4) << 4) + (uint64_t)v11;
                v3->f0x18_64 = v10 + (uint64_t)v11;
                v3->f0x10_64 = v18;
                v3->f0x8_64 = (uint64_t)v11;
            }
        }
        *(uint128_u *)v3->f0x10_64 = 0;
        v3->f0x10_64 = v3->f0x10_64 + 16;
        v19 = (void *)v3->f0x10_64;
        v20 = v19 - 8;
        v21 = *(uint64_u *)v20;
        *(ptr_u *)(v19 - 16) = v1;
        v22 = (struct s_1418c9360_33 *)v3->f0x0_64;
        if (v21 == 0) {
            if (v22->f0x98_8 == 0) goto continue_b20;
            v23 = (struct s_1418c9360_34 *)VCALL(v1, 130)(v1, (void *)v22 + 76, 1) /* likely */;
            *(ptr_u *)v20 = v23;
            if (v23 != NULL) {
                v23->f0x0_32 = 2;
                v23->f0x8_64 = (uint64_t)v22;
            }
        } else {
            v24 = *(ptr_u *)v1;
            if (v22->f0x98_8 == 0) {
                VTCALL(v24, 131)(v1, v21) /* likely */;
                *(uint64_u *)v20 = 0;
            } else {
                VTCALL(v24, 132)(v1, v21, (void *)v22 + 76) /* likely */;
            }
        }
    continue_b20:
        v25 = v2 + 1;
        v26 = a1->f0xa8_64 - a1->f0xa0_64;
        v2 = v25;
    } while (v2 < (uint32_t)((uint64_t)v26 >> 3));
    return v26 >> 3;
}

/* sub_141089360 @ 0x141089360
 * 485 bytes, 29 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410893db sub_1410898b0
 *   0x141089415 sub_14108a050
 *   0x1410894b1 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ed8 g_142518ed8 read|addr|indexed 8
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f28 g_142518f28 read|addr|indexed 8
 *   0x142518f30 g_142518f30 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 *   0x142519b40 g_142519b40 read 8
 *   0x142519b48 g_142519b48 read|write 8
 * interface:
 *   signature: i64@rax sub_141089360(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141089360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3296];
    uint64_t f0xce0_64; /* struct s_141089360_32 * */
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[9248];
    uint64_t f0x3110_64; /* struct s_141089360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089360_1) == 12568, "");

struct s_141089360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141089360_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* struct s_141089360_33 * */
    uint64_t f0x50_64; /* struct s_141089360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089360_32) == 88, "");

struct s_141089360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_141089360_1 * */
    uint64_t f0x48_64; /* struct s_141089360_33 * */
    uint64_t f0x50_64; /* struct s_141089360_33 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089360_33) == 96, "");

// 0x141089360 sub_141089360 (485 bytes)
// likely: the result (heuristic)
uint64_t sub_141089360(int32_t a1, struct s_141089360_1 *a2, uint64_t a3)
{
    struct s_141089360_32 *v1, *v3;
    uint32_t v2, v20;
    struct s_141089360_33 *v4, *v6, *v19, *v22;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v23;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141089360_32 *)a2->f0xce0_64;
    a2->f0xce0_64 = 0;
    while (v1 != NULL) {
        v2 = v1->f0xc_32;
        v3 = (struct s_141089360_32 *)v1->f0x0_64;
        if (v2 > 125) {
            if (v2 == -1) {
                sub_1410898b0((uint32_t)a1, v1);
                goto continue_b12;
            }
            a2->f0xce8_64 = a2->f0xce8_64 - 1;
            v4 = (struct s_141089360_33 *)v1->f0x48_64;
            if (a2->f0x3110_64 == (uint64_t)v1) {
                a2->f0x3110_64 = (uint64_t)v4;
                sub_14108a050((uint32_t)a1, a2, v1);
                goto continue_b12;
            }
        } else {
            a2->f0xce8_64 = a2->f0xce8_64 - 1;
            v4 = (struct s_141089360_33 *)v1->f0x48_64;
            v5 = (uint64_t)a2 + ((uint64_t)v1->f0xc_32 << 3) + 0x2d20;
            if (*(uint64_u *)v5 == (uint64_t)v1) {
                *(ptr_u *)v5 = v4;
                sub_14108a050((uint32_t)a1, a2, v1);
                goto continue_b12;
            }
        }
        v6 = (struct s_141089360_33 *)v1->f0x50_64;
        v6->f0x48_64 = (uint64_t)v4;
        if (v4 == NULL) {
            sub_14108a050((uint32_t)a1, a2, v1);
        } else {
            v4->f0x50_64 = (uint64_t)v6;
            sub_14108a050((uint32_t)a1, a2, v1);
        }
    continue_b12:
        v1 = v3;
    }
    v7 = (int64_t)a1 * 1592;
    v8 = a3 + 128;
    shadow_1 = 0;
    v9 = *(uint64_u *)(g_142518f38 + v7);
    v10 = v8 >> ((uint8_t)*(uint64_u *)(g_142518f28 + v7) & 0x3f);
    v11 = *(uint64_u *)(g_142518f20 + v7);
    v12 = (v8 & (v11 - 1)) == 0 ? v10 : v10 + 1;
    v13 = v12 * v11;
    if (v13 < v9 || v9 <= *(uint64_u *)(g_142518f30 + v7)) {
        v9 = 0;
    }
    v14 = v9 + v13;
    for (;;) {
        v15 = *(uint64_u *)&g_142519b48;
        v16 = *(uint64_u *)&g_142519b40;
        v17 = v14 + v15;
        if (v16 == 0 || v16 >= v17) goto continue_14108949c;
        return 0;
    continue_14108949c:
        v18 = *(uint64_u *)&g_142519b48;
        *(uint64_u *)&g_142519b48 = v15 == v18 ? v17 : v18;
        if (v15 == v18) {
            v19 = (struct s_141089360_33 *)((fn_t)*(uint64_u *)(g_142518ed8 + v7))(v14, &shadow_1, v17) /* likely */;
            if (v19 == NULL || v9 == 0) {
                v20 = 0;
            } else {
                v21 = v9 - (~*(uint64_u *)(g_142518f48 + v7) & (uint64_t)v19);
                v19 = (void *)v19 + v21;
                v20 = v21 >> 3;
            }
            if (v19 == NULL) {
                return 0;
            }
            v19->f0xc_32 = 0xffffffff;
            v19->f0x2c_32 = v12;
            v19->f0x3c_32 = v20;
            v19->f0x58_64 = shadow_1;
            v19->f0x40_64 = (uint64_t)a2;
            v22 = (struct s_141089360_33 *)a2->f0x3110_64;
            if (v22 != NULL) {
                v22->f0x50_64 = (uint64_t)v19;
            }
            v19->f0x48_64 = a2->f0x3110_64;
            a2->f0x3110_64 = (uint64_t)v19;
            a2->f0xce8_64 = a2->f0xce8_64 + 1;
            v23 = (uint64_t)v19 + 128;
            break;
        }
    }
    return v23;
}

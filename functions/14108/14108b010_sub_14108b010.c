/* sub_14108b010 @ 0x14108b010
 * 612 bytes, 28 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b0e1 (indirect)
 *   0x14108b1ab sub_14108a050
 *   0x14108b203 sub_14108b280
 *   0x14108b21b sub_14108b2c0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ed8 g_142518ed8 read|addr|indexed 8
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f30 g_142518f30 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f40 g_142518f40 read|addr|indexed 8
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 *   0x142518f50 g_142518f50 read|addr|indexed 8
 *   0x142518f58 g_142518f58 read|addr|indexed 8
 *   0x142519360 g_142519360 read|write|addr|indexed 8
 *   0x142519368 g_142519368 read|write|addr|indexed 8
 *   0x142519370 g_142519370 read|write|addr|indexed 8
 *   0x142519b40 g_142519b40 read 8
 *   0x142519b48 g_142519b48 read|write 8
 * interface:
 *   signature: i64@rax sub_14108b010(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108b010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3312];
    uint64_t f0xcf0_64; /* struct s_14108b010_33 * */
    uint64_t f0xcf8_64; /* struct s_14108b010_32 * */
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b010_1) == 3332, "");

struct s_14108b010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b010_32) == 96, "");

struct s_14108b010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b010_33) == 64, "");

struct s_14108b280_2; /* likely: accessed elsewhere (types.h) */

struct s_14108b2c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14108b010 sub_14108b010 (612 bytes)
// likely: the result (heuristic)
uint64_t sub_14108b010(int32_t a1, struct s_14108b010_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v22, v23, v25, v26;
    struct s_14108b010_32 *v14, *v21;
    uint32_t v15, v18;
    struct s_14108b010_33 *v19, *v20;
    struct s_14108b280_2 *v24;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    v1 = a1;
    v2 = v1 * 1592;
    shadow_3 = v1;
    v3 = *(uint64_u *)(g_142518f50 + v2);
    v4 = *(uint64_u *)(g_142518f20 + v2);
    v5 = v2 + (uint64_t)g_142518f38;
    v6 = *(uint64_u *)v5;
    v7 = a3 > v3 ? a3 : v3;
    if (v4 > v6) {
        if (v6 * v7 % v4 != 0) {
            v3 = v3 - v7 % v3;
            v7 = v7 + v3;
        }
    }
    v8 = v6 * v7;
    shadow_2 = 0;
    if (v8 < v6 || v6 <= *(uint64_u *)(g_142518f30 + v2)) {
        v6 = 0;
    }
    v9 = v6 + v8;
    for (;;) {
        v10 = *(uint64_u *)&g_142519b48;
        v11 = *(uint64_u *)&g_142519b40;
        v12 = v9 + v10;
        if (v11 == 0 || v11 >= v12) goto continue_14108b0cc;
        return 0;
    continue_14108b0cc:
        v13 = *(uint64_u *)&g_142519b48;
        *(uint64_u *)&g_142519b48 = v10 == v13 ? v12 : v13;
        if (v10 == v13) {
            v14 = (struct s_14108b010_32 *)((fn_t)*(uint64_u *)(g_142518ed8 + v2))(v9, &shadow_2, v12, v3) /* likely */;
            if (v14 == NULL || v6 == 0) {
                v15 = 0;
            } else {
                v16 = v6 - (~*(uint64_u *)(g_142518f48 + v2) & (uint64_t)v14);
                v14 = (void *)v14 + v16;
                v15 = v16 >> 3;
            }
            if (v14 == NULL) {
                return 0;
            }
            v14->f0x58_64 = shadow_2;
            v14->f0x30_32 = v7;
            v14->f0x2c_32 = a3;
            v14->f0x3c_32 = v15;
            v14->f0x28_32 = 1;
            v14->f0x38_32 = v7;
            if (v7 <= a3) {
                return (uint64_t)v14;
            }
            v17 = v7 - a3;
            v18 = a2->f0xd00_32;
            v19 = (void *)v14 + a3 * *(uint64_u *)v5;
            if (v18 != 0) {
                v20 = (struct s_14108b010_33 *)a2->f0xcf0_64;
                v21 = (struct s_14108b010_32 *)a2->f0xcf8_64;
                if ((void *)v20 != v21) {
                    v20->f0x28_32 = 2;
                    v20->f0x34_32 = ((uint64_t)v20 - (uint64_t)v21) >> ((uint8_t)*(uint64_u *)(g_142518f40 + v2) & 0x3f);
                    v20->f0x3c_32 = 0;
                }
                v20->f0x2c_32 = v18;
                sub_14108a050((uint32_t)a1, a2, a2->f0xcf0_64) /* likely */;
            }
            v22 = *(uint64_u *)(g_142518f58 + v2);
            if (v17 > v22) {
                v23 = v2 + (uint64_t)g_142519360;
                v24 = *(ptr_u *)v23;
                v25 = v22 * *(uint64_u *)v5 + (uint64_t)v19;
                if (v24 != NULL) {
                    sub_14108b280(shadow_0, *(uint64_u *)(g_142519370 + v2), v24, *(uint64_u *)(g_142519368 + v2));
                    sub_14108b2c0(shadow_0, *(uint64_u *)v23);
                }
                v26 = shadow_3 * 1592;
                *(ptr_u *)(g_142519370 + v2) = v14;
                *(uint64_u *)v23 = v25;
                *(uint64_u *)(g_142519368 + v26) = v17 - v22;
                v17 = v22;
            }
            a2->f0xcf8_64 = (uint64_t)v14;
            a2->f0xcf0_64 = (uint64_t)v19;
            a2->f0xd00_32 = v17;
            return (uint64_t)v14;
        }
    }
}

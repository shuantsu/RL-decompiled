/* sub_1411b1d20 @ 0x1411b1d20
 * 678 bytes, 44 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b1d38 __chkstk
 *   0x1411b1e96 (indirect)
 *   0x1411b1e9e sub_1411b1b10
 *   0x1411b1f63 sub_1411ab3d0
 *   0x1411b1f6d sub_1411af1a0
 *   0x1411b1fba (indirect)
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f5a470 g_141f5a470 addr
 *   0x141f5a500 g_141f5a500 addr
 * interface:
 *   signature: i32@rax sub_1411b1d20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411af1a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1411b1d20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b1d20_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[63];
    uint64_t f0xa0_64; /* struct s_1411fb200_0 * */
    uint8_t _pad_0xa8[272];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[80];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[1656];
    uint64_t f0x890_64; /* struct s_1411b1d20_0 * */
    uint8_t _pad_0x898[240];
    uint64_t f0x988_64;
    uint64_t f0x990_64;
    uint8_t _pad_0x998[8];
    uint64_t f0x9a0_64; /* struct s_1411b1d20_34 * */
    uint8_t _pad_0x9a8[472];
    uint64_t f0xb80_64; /* struct s_1411b1d20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1d20_0) == 2952, "");

struct s_1411b1d20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b1d20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1d20_32) == 200, "");

struct s_1411b1d20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1d20_33) == 28, "");

struct s_1411b1b10_1; /* likely: accessed elsewhere (types.h) */

struct s_1411b1d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1d20_34) == 536, "");

struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b1d20 sub_1411b1d20 (678 bytes)
// likely: the result (heuristic)
int32_t sub_1411b1d20(struct s_1411b1d20_0 *a1, int32_t a2, void *a3)
{
    struct s_1411b1d20_32 *v1;
    uint32_t v2, v4, v16;
    struct s_1411b1d20_33 *v3;
    uint64_t v5, v7, v9, v11, v12, v13, v14;
    struct s_1411b1d20_0 *v6;
    int32_t v8, v15;
    struct s_1411b1d20_34 *v10;

    __chkstk();
    v1 = (struct s_1411b1d20_32 *)a1->f0x8_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x10000) {
        v3 = (struct s_1411b1d20_33 *)&g_141f5a470;
    } else {
        if (v2 != 0x1ffff) {
            if ((uint32_t)a2 == a1->f0x0_32) {
                return 1;
            }
            if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
                return 0;
            }
            return 0;
        }
        v3 = (struct s_1411b1d20_33 *)&g_141f5a500;
    }
    v4 = v3->f0x0_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v4;
    v6 = a1;
    do {
        if ((uint32_t)a2 == (uint32_t)v5) {
            v7 = 0xff00;
        } else {
            v6 = *(ptr_u *)(a1->f0x8_64 + 192);
            if ((v6->f0x60_8 & 8) != 0) {
                v8 = (uint32_t)v5 == 256 ? 0xff00 : (uint32_t)v5;
                v7 = (a2 == 256 ? 65280 : a2) > v8 ? (uint32_t)0xffffffff : 1;
                v6 = (struct s_1411b1d20_0 *)(uint64_t)(uint32_t)v8;
            } else {
                v7 = a2 < (int32_t)v5 ? (uint32_t)0xffffffff : 1;
            }
            if ((int32_t)v7 > 0) break;
        }
        v9 = v3->f0x8_64;
        if (v9 == 0 || (uint32_t)a2 != (uint32_t)v5) goto continue_b37;
        if ((uint32_t)sub_1411b1b10(a1, ((fn_t)v9)(v6, v5, v7) /* likely */) != 0) {
            v6 = (struct s_1411b1d20_0 *)__clobbered_rcx;
            goto continue_b37;
        }
        if (a1->f0x38_32 != 0 && a2 == 772) {
            v10 = (struct s_1411b1d20_34 *)a1->f0x9a0_64;
            if (v10 == NULL) {
                v6 = (struct s_1411b1d20_0 *)__clobbered_rcx;
                goto continue_b37;
            }
            v6 = (struct s_1411b1d20_0 *)a1->f0xb80_64;
            if (v6 == NULL) goto continue_b37;
            if (v10->f0x210_64 == 0 && v6->f0x210_64 == 0 && a1->f0x988_64 == 0 && a1->f0x990_64 == 0) {
                if (*(uint64_u *)(a1->f0x890_64 + 440) == 0) {
                    v11 = 0;
                    v12 = 0;
                    for (;;) {
                        if ((uint32_t)v11 == 2) goto continue_b36;
                        if ((uint32_t)(v11 - 4) < 3 || (uint32_t)v11 > 8) goto continue_b36;
                        v6 = (struct s_1411b1d20_0 *)a1->f0x890_64;
                        v13 = v12 + (uint64_t)v6;
                        if (*(uint64_u *)(v13 + 32) == 0 || *(uint64_u *)(v13 + 40) == 0) goto continue_b36;
                        if ((uint32_t)v11 != 3) break;
                        v14 = sub_1411ab3d0(v6->f0xa0_64);
                        if ((uint32_t)sub_1411af1a0(a1, (uint32_t)v14) != 0) break;
                        v6 = (struct s_1411b1d20_0 *)__clobbered_rcx;
                    continue_b36:
                        v15 = (uint32_t)v11 + 1;
                        if (v15 >= 9) goto continue_b37;
                        v11 = (uint32_t)v15;
                        v12 = v12 + 40;
                    }
                }
            }
        }
        if (a3 != NULL) {
            *(uint64_u *)a3 = ((fn_t)v3->f0x8_64)() /* likely */;
        }
        return 1;
    continue_b37:
        v16 = v3->f0x18_32;
        v5 = v16;
        v3 = (void *)v3 + 24;
    } while (v16 != 0);
    return 0;
}

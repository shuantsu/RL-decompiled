/* sub_141238d10 @ 0x141238d10
 * 564 bytes, 29 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141238d28 __chkstk
 *   0x141238d4f (indirect)
 *   0x141238dd2 sub_1412082d0
 *   0x141238df1 sub_1412082d0
 *   0x141238e06 sub_1411ec540
 *   0x141238e1e sub_1411e3130
 *   0x141238e2c sub_1411ec790
 *   0x141238e3d (indirect)
 *   0x141238e69 sub_141238450
 *   0x141238e7b sub_1411ec540
 *   0x141238ebc sub_1412082d0
 *   0x141238ee4 sub_1412082d0
 *   0x141238ef8 (indirect)
 *   0x141238f1f sub_141238450
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87384 "%*s}\n"
 *   0x141f873a8 "SET"
 *   0x141f873b0 "SEQUENCE"
 *   0x141f873c0 "%*s%s OF %s {\n"
 *   0x141f873d0 "%*s%s:\n"
 *   0x141f873d8 "ABSENT"
 *   0x141f873e0 "EMPTY"
 *   0x141f873e8 "%*s<%s>\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i64@rax sub_141238d10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141238d10_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238d10_3) == 32, "");

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_141238d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238d10_32) == 48, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141238d10 sub_141238d10 (564 bytes)
// likely: the result (heuristic)
uint64_t sub_141238d10(struct s_1411e3130_0 *a1, uint64_t a2, uint32_t a3, struct s_141238d10_3 *a4, uint64_t a5)
{
    void *v1;
    uint16_t v2;
    uint32_t v3, v11;
    uint8_t v4;
    uint64_t v5, v6, v7, v8, v10;
    struct s_1411ec790_0 *v9;
    int32_t v12;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (void *)a5;
    v2 = a4->f0x0_32;
    v3 = *(uint32_u *)v1;
    if ((int8_t)v3 > -1) {
        v4 = v3;
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(((fn_t)a4->f0x18_64)() /* likely */ + 40);
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 0x40) == 0) {
        v6 = a4->f0x10_64;
    } else {
        v6 = 0;
    }
    if ((v2 >> 12) & 1) {
        a5 = a2;
        a2 = (uint64_t)&a5;
    }
    if (((uint8_t)v2 & 6) == 0) {
        v7 = sub_141238450(a1, a2, a3, ((fn_t)a4->f0x18_64)() /* likely */, v6, v5, 0, v1) /* likely */;
    } else {
        if (v6 != 0) {
            v8 = a3;
            if ((v4 & 4) == 0) {
                if ((int32_t)sub_1412082d0(a1, "%*s%s:\n", v8, &g_141d8c2b8, v6) /* likely */ < 1) {
                    return 0;
                }
            } else if ((int32_t)sub_1412082d0(a1, "%*s%s OF %s {\n", v8, &g_141d8c2b8, ((uint8_t)v2 & 2) == 0 ? (uint64_t)"SEQUENCE" : (uint64_t)"SET", a4->f0x10_64) /* likely */ <= 0) {
                return 0;
            }
        }
        v9 = *(ptr_u *)a2;
        if ((int32_t)sub_1411ec540(v9) < 1) {
            v10 = a3 + 2;
        } else {
            v11 = 0;
            for (;;) {
                if ((int32_t)v11 >= 1) {
                    if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
                        return 0;
                    }
                }
                shadow_3 = sub_1411ec790(v9, v11);
                v10 = a3 + 2;
                if ((uint32_t)sub_141238450(a1, &shadow_3, v10, ((fn_t)a4->f0x18_64)(v9) /* likely */, 0, 0, 1, v1) /* likely */ == 0) {
                    return 0;
                }
                v12 = v11 + 1;
                if (v12 < (int32_t)sub_1411ec540(v9)) {
                    v11 = v12;
                } else {
                    break;
                }
            }
            if (v11 != -1) goto L_b24;
        }
        if ((int32_t)sub_1412082d0(a1, "%*s<%s>\n", (uint32_t)v10, &g_141d8c2b8, v9 == NULL ? (uint64_t)"ABSENT" : (uint64_t)"EMPTY") /* likely */ < 1) {
            return 0;
        }
    L_b24:
        if ((*(uint8_t *)v1 & 2) != 0) {
            if ((int32_t)sub_1412082d0(a1, "%*s}\n", a3, &g_141d8c2b8) /* likely */ < 1) {
                return 0;
            }
        }
        v7 = 1;
    }
    return v7;
}

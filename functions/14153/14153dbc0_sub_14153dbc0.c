/* sub_14153dbc0 @ 0x14153dbc0
 * 1010 bytes, 38 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153dc2c (indirect)
 *   0x14153dc48 sub_1414fee50
 *   0x14153dc62 sub_1413c4ca0
 *   0x14153dc8a (indirect)
 *   0x14153dc9b sub_1413c5580
 *   0x14153dcce sub_141533860
 *   0x14153dce5 sub_141374e20
 *   0x14153dcf8 sub_1413c5580
 *   0x14153dd09 sub_1414fee50
 *   0x14153dd23 sub_1413c4ca0
 *   0x14153dd4b (indirect)
 *   0x14153dd5c sub_1413c5580
 *   0x14153dd69 sub_141532a70
 *   0x14153dd80 sub_141374e20
 *   0x14153dd8a sub_1414d8660
 *   0x14153dda9 sub_14153dbc0
 *   0x14153ddbc sub_1414d8660
 *   0x14153ddd4 sub_141374e20
 *   0x14153dded sub_141374e20
 *   0x14153de00 sub_141374e20
 *   0x14153de13 sub_141374e20
 *   0x14153de5b (indirect)
 *   0x14153de7e sub_141374e20
 *   0x14153de90 sub_141374e20
 *   0x14153dea3 sub_141374e20
 *   0x14153deb6 sub_141374e20
 *   0x14153dec9 sub_141374e20
 *   0x14153deda class_141f1f920::vf4
 *   0x14153def8 sub_141374e20
 *   0x14153df19 sub_14153dbc0
 *   0x14153df2a class_141f1f920::vf4
 *   0x14153df41 sub_141374e20
 *   0x14153df5a sub_141374e20
 *   0x14153df6d sub_141374e20
 *   0x14153df80 sub_141374e20
 *   0x14153df93 sub_141374e20
 * tail calls:
 *   sub_141374e20
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142015390 "</"
 *   0x1420243e0 "=\""
 *   0x1420243e8 "xmlDecl"
 *   0x1420243f0 "ignoreWhite"
 *   0x142024400 " />"
 * globals:
 *   0x142001809 g_142001809 arg
 *   0x14200c36c g_14200c36c arg
 *   0x142015360 g_142015360 addr|arg
 *   0x142016b68 g_142016b68 arg
 *   0x142022c38 g_142022c38 arg
 *   0x1420243d0 g_1420243d0 stored
 *   0x1420243fc g_1420243fc arg
 * interface:
 *   signature: void sub_14153dbc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_8, f0x48_64, f0x58_64, f0x68_64 */

struct s_141374e20_0; /* likely: accessed elsewhere (types.h) */

struct s_14153dbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_0) == 240, "");

struct s_14153dbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153dbc0_33 * */
    uint64_t f0x10_64; /* struct s_14153dbc0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_32) == 24, "");

struct s_14153dbc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_33) == 40, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153dbc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_34) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153dbc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_35) == 28, "");

struct s_14153dbc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_36) == 28, "");

struct s_14153dbc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_37) == 28, "");

struct s_14153dbc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_38) == 1256, "");

struct s_14153dbc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_39) == 28, "");

struct s_14153dbc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_40) == 28, "");

struct s_14153dbc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14153dbc0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_41) == 56, "");

struct s_14153dbc0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_42) == 24, "");

struct s_14153dbc0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_43) == 40, "");

struct s_14153dbc0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14153dbc0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dbc0_44) == 24, "");

// 0x14153dbc0 sub_14153dbc0 (1010 bytes)
// likely: that there is no result (heuristic)
void sub_14153dbc0(struct s_14153dbc0_0 *a1, struct class_141f1f920 *a2, struct s_141374e20_0 *a3)
{
    struct s_14153dbc0_32 *v1;
    bool v2;
    struct s_14153dbc0_33 *v3, *v5;
    struct s_1414fee50_0 *v4, *v12;
    struct s_14153dbc0_35 *v6;
    struct s_14153dbc0_36 *v7;
    uint32_t v8, v11, v15;
    uint8_t v9;
    struct s_14153dbc0_37 *v10;
    struct s_14153dbc0_39 *v13;
    struct s_14153dbc0_40 *v14;
    struct s_14153dbc0_41 *v16, *v21;
    struct s_14153dbc0_42 *v17, *v22;
    struct s_14153dbc0_43 *v18;
    struct s_14153dbc0_44 *v19;
    uint64_t v20;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2->f0x40_8 != 1) {
        sub_141374e20(a3, *(uint64_u *)a2->f0x18_64, 0xffffffffffffffff); return;
    }
    v1 = (struct s_14153dbc0_32 *)a2->f0x38_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_14153dbc0_33 *)v1->f0x8_64;
        if (v3 != NULL) {
            if ((uint32_t)VCALL(&v3->f0x20_64, 2)((void *)v3 + 32) /* likely */ == 28) {
                v4 = (struct s_1414fee50_0 *)a1->f0xe8_64;
                v5 = (struct s_14153dbc0_33 *)v1->f0x8_64;
                *(uint8_t *)local_48 = 0;
                v6 = (struct s_14153dbc0_35 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v4) + 1248), "xmlDecl", 7, 0);
                shadow_1 = (uint64_t)v6;
                v6->f0x18_32 = v6->f0x18_32 + 1;
                VCALL(&v5->f0x20_64, 4)((void *)v5 + 32, a1, &shadow_1, local_48) /* likely */;
                v7 = (struct s_14153dbc0_36 *)shadow_1;
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_1413c5580(v7);
                }
                v9 = *(uint8_t *)local_48;
                if (v9 != 0 && v9 != 10) {
                    sub_141533860(local_48, &shadow_1, a1, 0xffffffff, 0);
                    sub_141374e20(a3, *(uint64_u *)shadow_1, 0xffffffffffffffff);
                    v10 = (struct s_14153dbc0_37 *)shadow_1;
                    v11 = v10->f0x18_32;
                    v10->f0x18_32 = v11 - 1;
                    if (v11 == 1) {
                        sub_1413c5580(v10);
                    }
                    v12 = (struct s_1414fee50_0 *)a1->f0xe8_64;
                    local_28 = 0;
                    v13 = (struct s_14153dbc0_39 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v12) + 1248), "ignoreWhite", 11, 0);
                    shadow_1 = (uint64_t)v13;
                    v13->f0x18_32 = v13->f0x18_32 + 1;
                    VCALL(&v5->f0x20_64, 4)((void *)v5 + 32, a1, &shadow_1, &local_28) /* likely */;
                    v14 = (struct s_14153dbc0_40 *)shadow_1;
                    v15 = v14->f0x18_32;
                    v14->f0x18_32 = v15 - 1;
                    if (v15 == 1) {
                        sub_1413c5580(v14);
                    }
                    if ((uint8_t)sub_141532a70(&local_28, a1) == 0) {
                        sub_141374e20(a3, &g_14200c36c, 0xffffffffffffffff);
                    }
                    sub_1414d8660(&local_28);
                }
                v16 = (struct s_14153dbc0_41 *)a2->f0x68_64;
                while (v16 != NULL) {
                    sub_14153dbc0(a1, v16, a3) /* likely */;
                    v16 = (struct s_14153dbc0_41 *)v16->f0x30_64;
                }
                sub_1414d8660(local_48);
                return;
            }
        }
    }
    sub_141374e20(a3, &g_1420243fc, 0xffffffffffffffff);
    v17 = (struct s_14153dbc0_42 *)a2->f0x48_64;
    if (v17->f0x14_32 != 0) {
        sub_141374e20(a3, v17->f0x0_64, 0xffffffffffffffff);
        sub_141374e20(a3, &g_142022c38, 0xffffffffffffffff);
    }
    sub_141374e20(a3, *(uint64_u *)a2->f0x18_64, 0xffffffffffffffff);
    if (!v2) {
        v18 = (struct s_14153dbc0_43 *)v1->f0x10_64;
        if (v18 != NULL) {
            local_40 = (uint64_t)a1;
            local_38 = (uint64_t)a3;
            *(ptr_u *)local_48 = (void *)&g_1420243d0;
            VCALL(&v18->f0x20_64, 8)((void *)v18 + 32, (void *)a1 + 232, local_48, 0, 0) /* likely */;
            goto L_b28;
        }
    }
    v19 = (struct s_14153dbc0_44 *)a2->f0x58_64;
    while (v19 != NULL) {
        sub_141374e20(a3, &g_142016b68, 0xffffffffffffffff);
        sub_141374e20(a3, *(uint64_u *)v19->f0x0_64, 0xffffffffffffffff);
        sub_141374e20(a3, "=\"", 0xffffffffffffffff);
        sub_141374e20(a3, *(uint64_u *)v19->f0x8_64, 0xffffffffffffffff);
        sub_141374e20(a3, &g_142001809, 0xffffffffffffffff);
        v19 = (struct s_14153dbc0_44 *)v19->f0x10_64;
    }
L_b28:
    if ((uint8_t)class_141f1f920__vf4(a2) != 0) {
        v20 = (uint64_t)&g_142015360;
    } else {
        v20 = (uint64_t)" />";
    }
    sub_141374e20(a3, v20, 0xffffffffffffffff);
    v21 = (struct s_14153dbc0_41 *)a2->f0x68_64;
    while (v21 != NULL) {
        sub_14153dbc0(a1, v21, a3) /* likely */;
        v21 = (struct s_14153dbc0_41 *)v21->f0x30_64;
    }
    if ((uint8_t)class_141f1f920__vf4(a2) == 0) {
        return;
    }
    sub_141374e20(a3, "</", 0xffffffffffffffff);
    v22 = (struct s_14153dbc0_42 *)a2->f0x48_64;
    if (v22->f0x14_32 != 0) {
        sub_141374e20(a3, v22->f0x0_64, 0xffffffffffffffff);
        sub_141374e20(a3, &g_142022c38, 0xffffffffffffffff);
    }
    sub_141374e20(a3, *(uint64_u *)a2->f0x18_64, 0xffffffffffffffff);
    sub_141374e20(a3, &g_142015360, 0xffffffffffffffff);
    return;
}

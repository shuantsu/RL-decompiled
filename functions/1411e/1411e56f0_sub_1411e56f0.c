/* sub_1411e56f0 @ 0x1411e56f0
 * 670 bytes, 63 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e570d __chkstk
 *   0x1411e5820 sub_1411ec580
 *   0x1411e5830 sub_1411ec470
 *   0x1411e5848 sub_1411ec540
 *   0x1411e5856 sub_1411ec790
 *   0x1411e585e OBJ_dup
 *   0x1411e5876 sub_1411ec620
 *   0x1411e5888 sub_1411ec540
 *   0x1411e58d5 sub_1411ec580
 *   0x1411e58f5 sub_1411ebea0
 *   0x1411e5929 sub_1411e5bd0
 *   0x1411e5953 sub_1411e5b50
 *   0x1411e5963 sub_141236b60
 * structure: 34 ifs, 0 switches, 1 loops, 9 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e56f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5650_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411e56f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_1411ec790_0 * */
    uint64_t f0x30_64; /* struct s_1411ebea0_0 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e56f0_1) == 104, "");

struct s_1411e56f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_1411ec580_0 * */
    uint64_t f0x30_64; /* struct s_1411ec580_0 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e56f0_0) == 96, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ebea0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e56f0 sub_1411e56f0 (670 bytes)
// likely: the result (heuristic)
int32_t sub_1411e56f0(struct s_1411e56f0_0 *a1, struct s_1411e56f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v12;
    bool v9;
    struct s_1411ec790_0 *v10;
    uint64_t v11, v16;
    struct s_141236b60_0 *v13;
    int32_t v14;
    struct s_1411ebea0_0 *v15;

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = a2->f0x10_32 | a1->f0x10_32;
    if (((uint8_t)v1 & 0x10) != 0) {
        a1->f0x10_32 = 0;
    }
    if (((uint8_t)v1 & 8) != 0) {
        return 1;
    }
    v2 = a2->f0x18_32;
    v3 = v1 & 1;
    if (((uint8_t)v1 & 2) == 0) {
        if (v2 == 0 || (v3 == 0 && a1->f0x18_32 != 0)) {
            v4 = 0;
            goto L_b10;
        }
        v4 = 0;
    } else {
        v4 = 1;
    }
    a1->f0x18_32 = v2;
    if (v4 == 0) {
    L_b10:
        if (a2->f0x1c_32 == 0 || (v3 == 0 && a1->f0x1c_32 != 0)) goto L_b14;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    if (v4 == 0) {
    L_b14:
        if (a2->f0x20_32 == -1 || (v3 == 0 && a1->f0x20_32 != -1)) goto L_b18;
    }
    a1->f0x20_32 = a2->f0x20_32;
    if (v4 == 0) {
    L_b18:
        if (a2->f0x24_32 == -1 || (v3 == 0 && a1->f0x24_32 != -1)) goto L_b23;
    }
    a1->f0x24_32 = a2->f0x24_32;
    if (v4 != 0) {
        v5 = a1->f0x14_32;
        goto L_b24;
    }
L_b23:
    v6 = a1->f0x14_32;
    if (((uint8_t)v6 & 2) != 0) {
        v7 = v6;
    } else {
        v5 = v6;
    L_b24:
        v8 = v5 & 0xfffffffd;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x14_32 = v8;
        v7 = v8;
    }
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x14_32 = 0;
        v7 = 0;
    }
    a1->f0x14_32 = a2->f0x14_32 | v7;
    v9 = v4 != 0;
    if (!v9) {
        if (a2->f0x28_64 == 0 || (v3 == 0 && a1->f0x28_64 != 0)) goto L_b40;
    }
    v10 = (struct s_1411ec790_0 *)a2->f0x28_64;
    sub_1411ec580(a1->f0x28_64, sub_141236b60);
    if (v10 != NULL) {
        v11 = sub_1411ec470();
        a1->f0x28_64 = v11;
        if (v11 == 0) {
            return 0;
        }
        if ((int32_t)sub_1411ec540(v10) >= 1) {
            v12 = 0;
            for (;;) {
                v13 = (struct s_141236b60_0 *)OBJ_dup(sub_1411ec790(v10, v12));
                if (v13 == NULL) {
                    return 0;
                }
                if ((uint32_t)sub_1411ec620(a1->f0x28_64, v13) == 0) {
                    sub_141236b60(v13);
                    return 0;
                }
                v14 = v12 + 1;
                if (v14 < (int32_t)sub_1411ec540(v10)) {
                    v12 = v14;
                } else {
                    break;
                }
            }
        }
        a1->f0x14_32 = a1->f0x14_32 | 0x80;
    } else {
        a1->f0x28_64 = 0;
    }
    if (!v9) {
    L_b40:
        if (a2->f0x38_32 == 0 || (v3 == 0 && a1->f0x38_32 != 0)) goto L_b44;
    }
    a1->f0x38_32 = a2->f0x38_32;
    if (!v9) {
    L_b44:
        if (a2->f0x30_64 == 0 || (v3 == 0 && a1->f0x30_64 != 0)) goto L_b50;
    }
    sub_1411ec580(a1->f0x30_64, sub_1411e5e20);
    a1->f0x30_64 = 0;
    v15 = (struct s_1411ebea0_0 *)a2->f0x30_64;
    if (v15 != NULL) {
        v16 = sub_1411ebea0(v15, sub_1411e5df0, sub_1411e5e20);
        a1->f0x30_64 = v16;
        if (v16 == 0) {
            return 0;
        }
    }
    if (!v9) {
    L_b50:
        if (a2->f0x48_64 == 0 || (v3 == 0 && a1->f0x48_64 != 0)) goto L_b55;
    }
    if ((uint32_t)sub_1411e5bd0((void *)a1 + 72, (void *)a1 + 80, a2->f0x48_64, a2->f0x50_64) == 0) {
        return 0;
    }
    if (!v9) {
    L_b55:
        if (a2->f0x58_64 == 0 || (v3 == 0 && a1->f0x58_64 != 0)) {
            return 1;
        }
    }
    if ((uint32_t)sub_1411e5b50(a1, a2->f0x58_64, a2->f0x60_64) == 0) {
        return 0;
    }
    return 1;
}

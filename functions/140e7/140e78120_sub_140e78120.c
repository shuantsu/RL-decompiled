/* sub_140e78120 @ 0x140e78120
 * 720 bytes, 46 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e78162 (indirect)
 *   0x140e7818d (indirect)
 *   0x140e781ce sub_1403a6150
 *   0x140e78202 sub_1403a6150
 *   0x140e78257 sub_1403a6150
 *   0x140e78262 sub_140f06e00
 *   0x140e78288 sub_1403a6150
 *   0x140e78292 sub_140f4fe70
 *   0x140e7829d sub_140efaee0
 *   0x140e782aa sub_140f4fe70
 *   0x140e78313 sub_140e9d2b0
 *   0x140e7833f sub_1403a6150
 *   0x140e7838a sub_1403a6150
 *   0x140e783b6 sub_140f06e00
 *   0x140e783c1 sub_140f1d710
 *   0x140e783d4 sub_140eda640
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e78120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140e78120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_1) == 48, "");

struct s_140e78120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[644];
    uint64_t f0x2c0_64; /* struct s_140eda640_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_0) == 712, "");

struct s_140e78120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64; /* struct s_140e78120_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_32) == 144, "");

struct s_140e78120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_33) == 8, "");

struct s_140e78120_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_34) == 8, "");

struct s_140e78120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_35) == 60, "");

struct s_140e78120_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_36) == 8, "");

struct s_140e78120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_37) == 60, "");

struct s_140e78120_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_38) == 8, "");

struct s_140e78120_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e78120_40 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_39) == 136, "");

struct s_140e78120_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e78120_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_40) == 136, "");

struct s_140e78120_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_41) == 140, "");

struct s_140e78120_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_42) == 60, "");

struct s_140e78120_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78120_43) == 8, "");

struct s_140ea9c30_1; /* likely: accessed elsewhere (types.h) */

struct s_140eda640_0; /* likely: accessed elsewhere (types.h) */

// 0x140e78120 sub_140e78120 (720 bytes)
// likely: that there is no result (heuristic)
void sub_140e78120(struct s_140e78120_0 *a1, struct s_140e78120_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v21, *v23;
    uint64_t v2, v6, v9, v14, v18, v22;
    uint8_t v3;
    struct s_140e78120_32 *v7;
    struct s_140e78120_33 *v8;
    struct s_140e78120_34 *v10, *v11;
    struct s_140e78120_35 *v12;
    struct s_140e78120_36 *v13;
    struct s_140e78120_37 *v15;
    struct s_140e78120_38 *v16;
    struct s_140e78120_39 *v17;
    struct s_140e78120_40 *v19;
    struct s_140e78120_41 *v20;
    struct s_140e78120_42 *v24;
    struct s_140e78120_43 *v25;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140e78120_32 *)shadow_1;
    if (v7 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if (v7->f0x38_32 == -1) {
        v8 = (struct s_140e78120_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v8 = (void *)v7 + 72;
    }
    v9 = v8->f0x0_64;
    if (a1->f0x38_32 == -1) {
        v10 = (struct s_140e78120_34 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        v11 = (void *)a1 + 72;
    } else {
        v10 = (void *)a1 + 72;
        v11 = v10;
    }
    if (v9 == v10->f0x0_64) {
        *(uint32_u *)a3 = 1;
        return;
    }
    v12 = (struct s_140e78120_35 *)v7->f0x88_64;
    if (v12 != NULL) {
        if (v12->f0x38_32 == -1) {
            v13 = (struct s_140e78120_36 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
        } else {
            v13 = (void *)v12 + 72;
        }
        v14 = v13->f0x0_64;
        v15 = (struct s_140e78120_37 *)sub_140f06e00(a1);
        if (v15->f0x38_32 == -1) {
            v16 = (struct s_140e78120_38 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
        } else {
            v16 = (void *)v15 + 72;
        }
        if (v14 != v16->f0x0_64) {
            v17 = (struct s_140e78120_39 *)sub_140efaee0(a1, sub_140f4fe70());
            if (v17 == NULL) {
                *(uint32_u *)a3 = 0;
                return;
            }
            v18 = sub_140f4fe70();
            if (v18 != 0) {
                v19 = (struct s_140e78120_40 *)v17->f0x50_64;
                if (v19 == NULL) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                while ((uint64_t)v19 != v18) {
                    v19 = (struct s_140e78120_40 *)v19->f0x80_64;
                    if (v19 == NULL) {
                        *(uint32_u *)a3 = 0;
                        return;
                    }
                }
            }
            if (v7->f0x88_64 != v17->f0x80_64) {
                *(uint32_u *)a3 = 0;
                return;
            }
        }
    }
    v20 = (struct s_140e78120_41 *)sub_140e9d2b0((void *)v7 + 272);
    if (v20 != NULL) {
        if (a1->f0x38_32 == -1) {
            v11 = (struct s_140e78120_34 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
        }
        v21 = (void *)v20->f0x80_64;
        v22 = v11->f0x0_64;
        v23 = v21 + ((int64_t)(int32_t)v20->f0x88_32 << 3);
        for (;;) {
            if (v21 == v23) {
                *(uint32_u *)a3 = 0;
                return;
            }
            v24 = *(ptr_u *)v21;
            if (v24 == NULL) goto continue_b38;
            if (v24->f0x38_32 == -1) {
                v25 = (struct s_140e78120_43 *)sub_1403a6150(local_40, u"<uninitialized>", 1);
            } else {
                v25 = (void *)v24 + 72;
            }
            if (v25->f0x0_64 == v22) break;
        continue_b38:
            v21 = v21 + 8;
        }
    }
    if (a1->f0x2c0_64 == 0) {
        *(uint32_u *)a3 = 1;
        return;
    }
    if ((uint32_t)sub_140f1d710(sub_140f06e00(a1), v7) == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140eda640(a1->f0x2c0_64, v7);
    return;
}

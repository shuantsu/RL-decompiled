/* sub_140eda0a0 @ 0x140eda0a0
 * 483 bytes, 33 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eda0db sub_1403a6150
 *   0x140eda10a sub_1403a6150
 *   0x140eda14c sub_1403a6150
 *   0x140eda157 sub_140f06e00
 *   0x140eda17d sub_1403a6150
 *   0x140eda18d sub_140f1daf0
 *   0x140eda1a1 sub_140e9d2b0
 *   0x140eda1cd sub_1403a6150
 *   0x140eda219 sub_1403a6150
 *   0x140eda246 sub_140f06e00
 *   0x140eda251 sub_140f1d710
 * tail calls:
 *   sub_140eda640
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140eda0a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140eda0a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64; /* struct s_140eda0a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_1) == 144, "");

struct s_140eda0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[644];
    uint64_t f0x2c0_64; /* struct s_140eda640_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_0) == 712, "");

struct s_140eda0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_32) == 8, "");

struct s_140eda0a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_33) == 8, "");

struct s_140eda0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_34) == 60, "");

struct s_140eda0a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_35) == 8, "");

struct s_140eda0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_36) == 60, "");

struct s_140eda0a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_37) == 8, "");

struct s_140eda0a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_38) == 140, "");

struct s_140eda0a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_39) == 60, "");

struct s_140eda0a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda0a0_40) == 8, "");

struct s_140ea9c30_1; /* likely: accessed elsewhere (types.h) */

struct s_140eda640_0; /* likely: accessed elsewhere (types.h) */

// 0x140eda0a0 sub_140eda0a0 (483 bytes)
// likely: the result (heuristic)
uint64_t sub_140eda0a0(struct s_140eda0a0_0 *a1, struct s_140eda0a0_1 *a2)
{
    struct s_140eda0a0_32 *v1;
    uint64_t v2, v7, v12;
    struct s_140eda0a0_33 *v3, *v4;
    struct s_140eda0a0_34 *v5;
    struct s_140eda0a0_35 *v6;
    struct s_140eda0a0_36 *v8;
    struct s_140eda0a0_37 *v9;
    struct s_140eda0a0_38 *v10;
    void *v11, *v13;
    struct s_140eda0a0_39 *v14;
    struct s_140eda0a0_40 *v15;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_140eda0a0_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    if (a1->f0x38_32 == -1) {
        v3 = (struct s_140eda0a0_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
        v4 = (void *)a1 + 72;
    } else {
        v3 = (void *)a1 + 72;
        v4 = v3;
    }
    if (v2 == v3->f0x0_64) {
        return 1;
    }
    v5 = (struct s_140eda0a0_34 *)a2->f0x88_64;
    if (v5 != NULL) {
        if (v5->f0x38_32 == -1) {
            v6 = (struct s_140eda0a0_35 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v6 = (void *)v5 + 72;
        }
        v7 = v6->f0x0_64;
        v8 = (struct s_140eda0a0_36 *)sub_140f06e00(a1);
        if (v8->f0x38_32 == -1) {
            v9 = (struct s_140eda0a0_37 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
        } else {
            v9 = (void *)v8 + 72;
        }
        if (v7 != v9->f0x0_64) {
            if ((uint32_t)sub_140f1daf0(a1, a2) == 0) {
                return 0;
            }
        }
    }
    v10 = (struct s_140eda0a0_38 *)sub_140e9d2b0((void *)a2 + 272);
    if (v10 != NULL) {
        if (a1->f0x38_32 == -1) {
            v4 = (struct s_140eda0a0_33 *)sub_1403a6150(local_40, u"<uninitialized>", 1);
        }
        v11 = (void *)v10->f0x80_64;
        v12 = v4->f0x0_64;
        v13 = v11 + ((int64_t)(int32_t)v10->f0x88_32 << 3);
        if (v11 == v13) {
            return 0;
        }
        for (;;) {
            v14 = *(ptr_u *)v11;
            if (v14 == NULL) goto continue_b27;
            if (v14->f0x38_32 == -1) {
                v15 = (struct s_140eda0a0_40 *)sub_1403a6150(local_38, u"<uninitialized>", 1);
            } else {
                v15 = (void *)v14 + 72;
            }
            if (v15->f0x0_64 == v12) break;
        continue_b27:
            v11 = v11 + 8;
            if (v11 == v13) {
                return 0;
            }
        }
    }
    if (a1->f0x2c0_64 != 0) {
        if ((uint32_t)sub_140f1d710(sub_140f06e00(a1), a2) == 0) {
            return 0;
        }
        return sub_140eda640(a1->f0x2c0_64, a2);
    }
    return 1;
}

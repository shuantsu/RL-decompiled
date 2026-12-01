/* sub_141578f40 @ 0x141578f40
 * 433 bytes, 31 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141578f73 sub_14163b090
 *   0x141578f82 sub_1413c5880
 *   0x141578f98 sub_1413c5580
 *   0x141578faa sub_1413c5580
 *   0x141578fd9 sub_141574c00
 *   0x141578ff1 (indirect)
 *   0x141579007 (indirect)
 *   0x141579021 sub_141577c90
 *   0x14157909f sub_141543270
 *   0x1415790b0 sub_1413c4c60
 *   0x1415790d3 sub_141543270
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141578f40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141578f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141574c00_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141578f40_34 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct s_141578f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578f40_0) == 72, "");

struct s_141574c00_0; /* likely: accessed elsewhere (types.h) */

struct s_141578f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578f40_32) == 83, "");

struct s_141578f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578f40_33) == 36, "");

struct s_141578f40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578f40_34) == 36, "");

struct s_141578f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578f40_35) == 36, "");

// 0x141578f40 sub_141578f40 (433 bytes)
// likely: that there is no result (heuristic)
void sub_141578f40(struct s_141578f40_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v12, v14;
    struct s_141578f40_33 *v2, *v3;
    struct s_141574c00_0 *v6;
    struct s_141578f40_34 *v7, *v8, *v10, *v11;
    uint64_t v9;
    struct s_141578f40_35 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a1->f0x4_32;
    if (v1 == a2) {
        return;
    }
    if (v1 != 2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (*(uint8_t *)(sub_14163b090(a1->f0x8_64) + 82) != 0) {
        v2 = (struct s_141578f40_33 *)sub_1413c5880((void *)a1 + 64);
        v2->f0x18_32 = v2->f0x18_32 + 2;
        v3 = (struct s_141578f40_33 *)a1->f0x40_64;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
        a1->f0x40_64 = (uint64_t)v2;
        v5 = v2->f0x18_32;
        v2->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (*(uint32_u *)(a1->f0x40_64 + 32) == 0) {
        a1->f0x4_32 = a2;
        return;
    }
    v6 = (struct s_141574c00_0 *)a1->f0x8_64;
    shadow_0 = *(uint64_u *)sub_141574c00(v6, shadow_2, v6, (void *)a1 + 64, a1->f0x18_64);
    v7 = (struct s_141578f40_34 *)a1->f0x18_64;
    if (v7 != NULL) {
        if ((uint32_t)VCALL(v7, 26)(v7) /* likely */ == 1) {
            v8 = (struct s_141578f40_34 *)a1->f0x18_64;
            VCALL(v8, 23)(v8, &shadow_0) /* likely */;
            goto L_b23;
        }
    }
    sub_141577c90((void *)a1 + 32, a1->f0x38_64, a1->f0x28_64 + 1);
    v9 = a1->f0x20_64 + ((a1->f0x28_64 - 1) << 3);
    v10 = (struct s_141578f40_34 *)shadow_0;
    if (v9 != 0) {
        *(ptr_u *)v9 = v10;
        v10 = (struct s_141578f40_34 *)shadow_0;
        if (v10 != NULL) {
            v10->f0x20_32 = v10->f0x20_32 + 1;
            v10->f0x20_32 = v10->f0x20_32 & 0x8fbfffff;
            v10 = (struct s_141578f40_34 *)shadow_0;
        }
    }
    if ((void *)&shadow_0 != &a1->f0x18_64) {
        if (v10 != NULL) {
            v10->f0x20_32 = v10->f0x20_32 + 1;
            v10->f0x20_32 = v10->f0x20_32 & 0x8fbfffff;
            v10 = (struct s_141578f40_34 *)shadow_0;
        }
        v11 = (struct s_141578f40_34 *)a1->f0x18_64;
        if (v11 != NULL) {
            if (((uint8_t)(uint64_t)v11 & 1) == 0) {
                v12 = v11->f0x20_32;
                if ((v12 & 0x3fffff) != 0) {
                    v11->f0x20_32 = v12 - 1;
                    sub_141543270(v11);
                    v10 = (struct s_141578f40_34 *)shadow_0;
                }
            } else {
                a1->f0x18_64 = (uint64_t)v11 - 1;
            }
        }
        a1->f0x18_64 = (uint64_t)v10;
    }
L_b23:
    sub_1413c4c60((void *)a1 + 64);
    v13 = (struct s_141578f40_35 *)shadow_0;
    if (v13 != NULL && ((uint8_t)(uint64_t)v13 & 1) == 0) {
        v14 = v13->f0x20_32;
        if ((v14 & 0x3fffff) != 0) {
            v13->f0x20_32 = v14 - 1;
            sub_141543270(v13);
        }
    }
    a1->f0x4_32 = a2;
    return;
}

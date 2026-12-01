/* sub_1416637b0 @ 0x1416637b0
 * 387 bytes, 11 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416637f6 sub_141613380
 *   0x141663808 sub_14165ad40
 *   0x14166381b sub_1413c5580
 *   0x141663827 sub_14164e4b0
 *   0x141663867 sub_141614070
 *   0x141663874 sub_14164ed40
 *   0x141663884 sub_14164b860
 *   0x1416638aa (indirect)
 *   0x1416638c0 sub_141576ad0
 *   0x1416638ec (indirect)
 *   0x14166390c sub_141650390
 *   0x141663915 sub_14154f150
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416637b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416637b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416637b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416637b0_32) == 40, "");

struct s_1416637b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416637b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416637b0_33) == 48, "");

struct s_1416637b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416637b0_35 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1416637b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416637b0_34) == 152, "");

struct s_1416637b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1416637b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416637b0_35) == 72, "");

struct s_1416637b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416637b0_36) == 41, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416637b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416637b0_37) == 28, "");

struct s_1416637b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416637b0_38) == 184, "");

// 0x1416637b0 sub_1416637b0 (387 bytes)
// likely: that there is no result (heuristic)
void sub_1416637b0(void *a1, uint32_t a2)
{
    struct s_1416637b0_35 *v1, *v6;
    struct s_1416637b0_34 *v2;
    uint64_t v3, v8;
    void *v4, *v10, *v12;
    struct s_1416637b0_32 *v5;
    struct s_1416637b0_36 *v7;
    uint32_t v9, v11, v14;
    struct s_1416637b0_37 *v13;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[48];
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40);
    if (*(uint8_t *)(v1->f0x40_64 + 40) != 0) {
        sub_14164e4b0(a1, a2);
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40);
        local_78 = v2->f0x28_64;
        local_70 = (uint64_t)a1;
        local_68 = 0;
        local_60 = (uint64_t)v2;
        sub_141614070(local_58, v2, ((uint64_t)a2 << 4) + *(uint64_u *)(v2->f0x90_64 + 176));
        sub_14164ed40(&local_78, local_58, /*out rax*/ &v3);
        local_68 = local_68 + (uint32_t)v3;
        v4 = a1 + 56;
        sub_14164b860(v4, &local_28);
        local_68 = local_68 + 1;
        v5 = *(ptr_u *)a1;
        local_90 = 0;
        v6 = *(ptr_u *)(*(uint64_u *)(v5->f0x20_64 + 40) + 40);
        v7 = (struct s_1416637b0_36 *)v6->f0x40_64;
        v8 = VCALL(v7, 13)(v7, v6) /* likely */;
        local_98 = 8;
        local_88 = v8;
        sub_141576ad0(v4, &local_98);
        v9 = local_28;
        if ((uint8_t)(v9 & 0x1f) < 10) {
            sub_14154f150(local_58);
            return;
        }
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            v10 = (void *)local_20;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v10) /* likely */;
            }
            local_28 = local_28 & 0xfffffde0;
            local_18 = 0;
            local_20 = 0;
        }
        sub_14154f150(local_58);
    } else {
        sub_14165ad40(v1, sub_141613380(&local_98, 1001, v1), &g_142025710);
        v13 = (struct s_1416637b0_37 *)local_90;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13);
        }
    }
    return;
}

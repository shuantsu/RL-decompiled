/* sub_141666640 @ 0x141666640
 * 632 bytes, 30 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416666a6 sub_141613380
 *   0x1416666b8 sub_14165ad40
 *   0x1416666cb sub_1413c5580
 *   0x141666705 sub_14163d9e0
 *   0x14166672b strncmp (import)
 *   0x141666743 sub_14163dba0
 *   0x1416667b1 sub_141655ae0
 *   0x1416667c7 (indirect)
 *   0x1416667d1 sub_14154f150
 *   0x1416667fd (indirect)
 *   0x141666806 sub_141650390
 *   0x14166681c sub_141613380
 *   0x14166682e sub_14165ad40
 *   0x14166683d sub_1413c5580
 *   0x14166684b sub_1413c5580
 *   0x14166685b sub_141640ff0
 *   0x14166687b sub_1416227f0
 *   0x141666889 sub_141574050
 *   0x141666894 sub_14164b490
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204dde8 "scaleform.gfx"
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141666640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141666640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141666640_32 * */
    uint8_t _pad_0x50[584];
    uint64_t f0x298_64; /* struct class_4204 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_0) == 672, "");

struct s_141666640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141666640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_1) == 152, "");

struct s_141666640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_32) == 24, "");

struct s_141666640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[112];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_33) == 304, "");

struct s_141666640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_34) == 44, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141666640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_35) == 28, "");

struct s_141666640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141666640_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_36) == 64, "");

struct s_141666640_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_37) == 36, "");

struct s_141666640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_38) == 28, "");

struct class_14202a230; /* likely: a class, its layout is in types.h */

struct s_141666640_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_39) == 28, "");

struct s_141666640_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141666640_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_40) == 208, "");

struct s_141666640_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1416227f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666640_41) == 144, "");

struct s_1416227f0_1; /* likely: accessed elsewhere (types.h) */

// 0x141666640 sub_141666640 (632 bytes)
// likely: that there is no result (heuristic)
void sub_141666640(struct s_141666640_0 *a1, struct s_141666640_1 *a2, uint32_t a3)
{
    struct s_141666640_32 *v1;
    struct s_141666640_33 *v2;
    struct s_141666640_34 *v3;
    uint32_t v4, v14, v16, v19, v20, v24;
    bool v5;
    uint64_t v6, v9, v22;
    struct s_141666640_36 *v7;
    struct s_141666640_37 *v8;
    struct s_141666640_38 *v10;
    uint128_t v11;
    struct class_14202a230 *v12;
    uint8_t v13;
    void *v15, *v17;
    struct s_141666640_39 *v18;
    struct s_141666640_40 *v21;
    struct s_141666640_35 *v23;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_141666640_32 *)a1->f0x48_64;
    v2 = (struct s_141666640_33 *)a2->f0x90_64;
    v3 = *(ptr_u *)(v2->f0x128_64 + ((uint64_t)a3 << 3));
    v4 = v1->f0x0_32 & 0x1f;
    if (v4 == 0 || (v4 - 12 <= 3 && v1->f0x10_64 == 0)) {
        v5 = v3->f0x28_32 == 0;
    } else {
        v5 = v4 == 13;
    }
    if (v5) {
        v6 = ((int64_t)(int32_t)v3->f0x24_32 << 4) + v2->f0xb0_64;
        v7 = (struct s_141666640_36 *)sub_14163d9e0(a2, (int64_t)*(int32_u *)v6);
        v8 = (struct s_141666640_37 *)v7->f0x38_64;
        v9 = v8->f0x0_64;
        if (v8->f0x20_32 >= 13) {
            if ((uint32_t)strncmp(v9, "scaleform.gfx", 13) /* likely */ == 0) {
                sub_14163dba0(a2, &shadow_0, (int64_t)*(int32_u *)(v6 + 8));
                v10 = (struct s_141666640_38 *)shadow_0;
                local_78 = 10;
                local_70 = 0;
                *(ptr_u *)local_68 = v10;
                if ((uint64_t)v10 != v10->f0x8_64 + 104) {
                    v10->f0x18_32 = v10->f0x18_32 + 1;
                } else {
                    *(uint64_u *)local_88 = 0;
                    v11 = *(uint128_u *)local_88;
                    local_78 = 12;
                    *(uint128_u *)local_68 = v11;
                }
                v12 = (struct class_14202a230 *)a1->f0x298_64;
                local_58 = 0;
                local_50 = (uint64_t)v7;
                if (v7 != NULL) {
                    v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
                }
                local_48 = 0;
                local_40 = 0;
                sub_141655ae0(&local_58, &local_78);
                v13 = *(uint8_t *)v12->vt->vf4(v12, shadow_2, &local_58, v1) /* likely */;
                sub_14154f150(&local_58);
                v14 = local_78;
                if ((uint8_t)(v14 & 0x1f) >= 10) {
                    if (((uint8_t)(v14 >> 9) & 1) == 0) {
                        sub_141650390(&local_78);
                    } else {
                        v15 = (void *)local_70;
                        v16 = *(uint32_u *)v15;
                        *(uint32_u *)v15 = v16 - 1;
                        if (v16 == 1) {
                            v17 = *(ptr_u *)&g_14251f348;
                            VCALL(v17, 12)(v17, v15) /* likely */;
                        }
                    }
                }
                if (v13 == 0) {
                    sub_14165ad40(a1, sub_141613380(local_88, 1069, a1), &g_142026858);
                    v18 = *(ptr_u *)&local_88[8];
                    v19 = v18->f0x18_32;
                    v18->f0x18_32 = v19 - 1;
                    if (v19 == 1) {
                        sub_1413c5580(v18);
                    }
                }
                v20 = v10->f0x18_32;
                v10->f0x18_32 = v20 - 1;
                if (v20 != 1) {
                    return;
                }
                sub_1413c5580(v10);
                return;
            }
        }
        v21 = (struct s_141666640_40 *)sub_141640ff0(a1, a2, v3);
        v22 = v21->f0xc8_64 + 136;
        if (*(uint64_u *)v22 == 0) {
            sub_14164b490(v1, *(uint64_u *)sub_141574050(v21, &shadow_0));
            return;
        }
        sub_1416227f0(v1, *(uint64_u *)v22);
        return;
    }
    sub_14165ad40(a1, sub_141613380(local_88, 1009, a1), &g_142025580);
    v23 = *(ptr_u *)&local_88[8];
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
        return;
    }
    return;
}

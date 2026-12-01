/* class_142055090::vf8 @ 0x14165b5d0
 * name: class_142055090::vf8 (vtable); C name class_142055090__vf8
 * 857 bytes, 45 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165b653 sub_1413741d0
 *   0x14165b66b sub_141565210
 *   0x14165b67a sub_1413c5580
 *   0x14165b698 sub_1413c4fb0
 *   0x14165b6ae sub_141622670
 *   0x14165b6bc sub_1413c5580
 *   0x14165b6c5 sub_1413743b0
 *   0x14165b706 sub_1413741d0
 *   0x14165b724 (indirect)
 *   0x14165b735 sub_14165b500
 *   0x14165b7aa sub_14155f690
 *   0x14165b7b6 sub_141622670
 *   0x14165b7c9 sub_1413c5580
 *   0x14165b7e4 sub_14165b1d0
 *   0x14165b822 sub_141625d40
 *   0x14165b833 sub_141622670
 *   0x14165b842 sub_1413c5580
 *   0x14165b852 sub_1413741d0
 *   0x14165b86a sub_141565210
 *   0x14165b879 sub_1413c5580
 *   0x14165b897 sub_1413c4fb0
 *   0x14165b8ad sub_141622670
 *   0x14165b8bb sub_1413c5580
 *   0x14165b8c4 sub_1413743b0
 *   0x14165b8fb sub_141613380
 *   0x14165b90d sub_14165ad40
 *   0x14165b91c sub_1413c5580
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr|arg
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_142055090 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i64@rax class_142055090__vf8(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165b5d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14165b5d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_3) == 24, "");

struct s_14165b5d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14165b5d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_2) == 24, "");

struct s_14165b5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14165b5d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_32) == 512, "");

struct s_14165b5d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_14165b5d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_33) == 48, "");

struct s_14165b5d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_34) == 28, "");

struct s_14165b5d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_35) == 92, "");

struct s_14165b5d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_36) == 28, "");

struct s_14165b5d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_14165b5d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_37) == 136, "");

struct s_14165b5d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14165b5d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_38) == 24, "");

struct s_14165b5d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14165b5d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_39) == 512, "");

struct s_14165b5d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_40) == 92, "");

struct s_14165b5d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_41) == 28, "");

struct s_14165b5d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_42) == 28, "");

struct s_14165b5d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_43) == 28, "");

struct s_14165b5d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_44) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165b5d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b5d0_45) == 28, "");

// 0x14165b5d0 class_142055090__vf8 (857 bytes)
// likely: the result (heuristic)
void *class_142055090__vf8(uint64_t a1, void *a2, struct s_14165b5d0_2 *a3, struct s_14165b5d0_3 *a4)
{
    uint32_t v1, v6, v9, v17, v18, v21, v24, v27, v28, v31;
    bool v2, v10;
    struct s_14165b5d0_32 *v3;
    struct s_14165b5d0_33 *v4, *v11, *v13, *v22;
    struct s_14165b5d0_34 *v5;
    uint64_t v7, v25;
    struct s_14165b5d0_36 *v8;
    struct s_14165b5d0_37 *v12, *v14;
    struct s_14165b5d0_40 *v15;
    struct s_14165b5d0_41 *v16;
    struct s_14165b5d0_35 *v19;
    struct s_14165b5d0_42 *v20;
    struct s_14165b5d0_43 *v23;
    struct s_14165b5d0_44 *v26;
    uint8_t v29;
    struct s_14165b5d0_45 *v30;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_3 = 0;
    v1 = a4->f0x0_32 & 0x1f;
    v2 = v1 == 0;
    if (!v2) {
        if (v1 - 12 > 3 || a4->f0x10_64 != 0) {
            v3 = (struct s_14165b5d0_32 *)a3->f0x10_64;
            if (!v2) {
                if (v1 < 5) {
                    sub_14165b500(a4, a2, v3);
                    return a2;
                }
                if (v1 == 10) {
                    sub_1413741d0(&local_48, *(uint64_u *)&g_14251f348);
                    v4 = (struct s_14165b5d0_33 *)a4->f0x10_64;
                    *(ptr_u *)shadow_3 = v4;
                    v4->f0x18_32 = v4->f0x18_32 + 1;
                    sub_141565210(&local_48, shadow_3);
                    v5 = *(ptr_u *)shadow_3;
                    v6 = v5->f0x18_32;
                    v5->f0x18_32 = v6 - 1;
                    if (v6 == 1) {
                        sub_1413c5580(v5);
                    }
                    v7 = local_48;
                    v8 = (struct s_14165b5d0_36 *)sub_1413c4fb0(v3->f0x1f8_64, v7 != 0 ? v7 : (uint64_t)&g_141f45ceb, local_40);
                    *(ptr_u *)shadow_3 = v8;
                    v8->f0x18_32 = v8->f0x18_32 + 1;
                    sub_141622670(a4, shadow_3);
                    v9 = v8->f0x18_32;
                    v8->f0x18_32 = v9 - 1;
                    if (v9 == 1) {
                        sub_1413c5580(v8);
                    }
                    sub_1413743b0(&local_48);
                }
            }
            v10 = (a4->f0x0_32 & 0x1f) - 12 > 3;
            if (!v10) {
                v11 = (struct s_14165b5d0_33 *)a4->f0x10_64;
                if (v11 != NULL) {
                    v12 = (struct s_14165b5d0_37 *)v11->f0x28_64;
                    if (v12->f0x78_32 == 13 && (~(v12->f0x70_8 >> 5) & 1) != 0) {
                        sub_1413741d0(&local_48, *(uint64_u *)&g_14251f348);
                        VCALL(v11, 25)(v11, &local_48, 0, 0, 0) /* likely */;
                        goto L_b34;
                    }
                }
            }
            if (!v10) {
                v13 = (struct s_14165b5d0_33 *)a4->f0x10_64;
                if (v13 != NULL) {
                    v14 = (struct s_14165b5d0_37 *)v13->f0x28_64;
                    if (v14->f0x78_32 == 14) {
                        if ((~(v14->f0x70_8 >> 5) & 1) != 0) {
                            v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v13->f0x28_64 + 128) + 16) + 504);
                            *(ptr_u *)shadow_3 = (void *)v15 + 64;
                            v15->f0x58_32 = v15->f0x58_32 + 1;
                            sub_14155f690(v13, shadow_3);
                            sub_141622670(a4, shadow_3);
                            v16 = *(ptr_u *)shadow_3;
                            v17 = v16->f0x18_32;
                            v16->f0x18_32 = v17 - 1;
                            if (v17 != 1) {
                                *(uint8_t *)a2 = 1;
                                return a2;
                            }
                            sub_1413c5580(v16);
                            *(uint8_t *)a2 = 1;
                            return a2;
                        }
                    }
                }
            }
            if (*(uint8_t *)sub_14165b1d0(a4, shadow_3) == 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            v18 = a4->f0x0_32 & 0x1f;
            if (v18 >= 5 && v18 != 10) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            v19 = (struct s_14165b5d0_35 *)v3->f0x1f8_64;
            local_58 = (uint64_t)v19 + 64;
            v19->f0x58_32 = v19->f0x58_32 + 1;
            if (*(uint8_t *)sub_141625d40(a4, shadow_3, &local_58) != 0) {
                sub_141622670(a4, &local_58);
            }
            v20 = (struct s_14165b5d0_42 *)local_58;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v20);
            }
            sub_1413741d0(&local_48, *(uint64_u *)&g_14251f348);
            v22 = (struct s_14165b5d0_33 *)a4->f0x10_64;
            *(ptr_u *)shadow_3 = v22;
            v22->f0x18_32 = v22->f0x18_32 + 1;
            sub_141565210(&local_48, shadow_3);
            v23 = *(ptr_u *)shadow_3;
            v24 = v23->f0x18_32;
            v23->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_1413c5580(v23);
            }
        L_b34:
            v25 = local_48;
            v26 = (struct s_14165b5d0_44 *)sub_1413c4fb0(v3->f0x1f8_64, v25 != 0 ? v25 : (uint64_t)&g_141f45ceb, local_40);
            *(ptr_u *)shadow_3 = v26;
            v26->f0x18_32 = v26->f0x18_32 + 1;
            sub_141622670(a4, shadow_3);
            v27 = v26->f0x18_32;
            v26->f0x18_32 = v27 - 1;
            if (v27 == 1) {
                sub_1413c5580(v26);
            }
            sub_1413743b0(&local_48);
            *(uint8_t *)a2 = 1;
            return a2;
        }
    }
    v28 = v1 - 12;
    if (v28 > 3) {
        v29 = 0;
    } else {
        v29 = a4->f0x10_64 == 0;
    }
    sub_14165ad40(a3, sub_141613380(&local_58, (uint32_t)((int32_t)-(int32_t)(v29 != 0) + 1010), a3), &g_142025580);
    v30 = (struct s_14165b5d0_45 *)local_50;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    *(uint8_t *)a2 = 0;
    return a2;
}

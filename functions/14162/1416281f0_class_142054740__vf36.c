/* class_142054740::vf36 @ 0x1416281f0
 * name: class_142054740::vf36 (vtable); C name class_142054740__vf36
 * 591 bytes, 30 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628270 sub_141625100
 *   0x14162828d sub_14162f430
 *   0x1416282e1 sub_1413c4da0
 *   0x141628301 sub_1415a0360
 *   0x141628314 sub_1413c5580
 *   0x14162832a (indirect)
 *   0x141628355 sub_14161e350
 *   0x141628365 sub_14161bd80
 *   0x141628394 (indirect)
 *   0x1416283b4 sub_141650390
 *   0x1416283f6 (indirect)
 *   0x141628415 sub_141650390
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142052cf0 "flash.display.Sprite"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf36(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416281f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416281f0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1416281f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_1) == 104, "");

struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct s_1416281f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416281f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_32) == 32, "");

struct s_1416281f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_33) == 124, "");

struct s_1416281f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416281f0_36 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_34) == 864, "");

struct s_1416281f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_35) == 110, "");

struct s_1416281f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416281f0_37 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14161e350_1 * */
    uint8_t _pad_0x68[72];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_36) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1416281f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_37) == 124, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416281f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_38) == 28, "");

struct s_1416281f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_39) == 28, "");

struct s_1416281f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416281f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_40) == 32, "");

struct s_1416281f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416281f0_41) == 228, "");

struct s_14161e350_1; /* likely: accessed elsewhere (types.h) */

// 0x1416281f0 class_142054740__vf36 (591 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf36(struct class_142054740 *this, struct s_1416281f0_1 *a2, struct s_14161bd80_2 *a3, void *a4, uint32_t a5)
{
    struct s_1416281f0_33 *v1;
    struct s_1416281f0_34 *v2;
    struct s_1416281f0_35 *v3;
    struct s_1416281f0_36 *v4, *v7;
    uint64_t v5, v14, v16;
    uint8_t v6;
    struct s_1416281f0_37 *v8;
    struct s_1416281f0_38 *v9;
    struct s_1416281f0_39 *v10;
    uint32_t v11, v17, v19, v21, v23;
    struct s_1416281f0_40 *v12;
    void *v13, *v18, *v20, *v22, *v24;
    int32_t v15;
    uint32_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416281f0_33 *)a2->f0x28_64;
    v2 = *(ptr_u *)(this->f0x8_64 + 24);
    if (v1->f0x78_32 - 24 > 4) {
        return 0;
    }
    if ((~(v1->f0x70_8 >> 5) & 1) == 0) {
        return 0;
    }
    v3 = (struct s_1416281f0_35 *)a2->f0x60_64;
    local_38 = 0;
    local_30 = 0;
    v4 = (struct s_1416281f0_36 *)v2->f0x48_64;
    v5 = sub_141625100(v4, "flash.display.Sprite", v4->f0x1a8_64, &local_38, 0, 0, 0) /* likely */;
    if (v4->f0xb0_8 != 0) {
        v6 = 0;
    } else {
        if ((uint8_t)v5 != 0) {
            sub_14162f430(v4, 1);
        }
        if (v4->f0xb0_8 != 0) {
            v6 = 0;
        } else {
            v7 = (struct s_1416281f0_36 *)local_28;
            v8 = (struct s_1416281f0_37 *)v7->f0x28_64;
            if (v8->f0x78_32 - 17 > 11) {
                v6 = 0;
            } else if ((~(v8->f0x70_8 >> 5) & 1) == 0) {
                v6 = 0;
            } else {
                local_58 = 0;
                *(uint64_u *)local_50 = 0;
                v9 = (struct s_1416281f0_38 *)sub_1413c4da0(v2->f0x358_64, a4);
                shadow_0 = (uint64_t)v9;
                v9->f0x18_32 = v9->f0x18_32 + 1;
                sub_1415a0360(v7, &local_58, &shadow_0);
                v10 = (struct s_1416281f0_39 *)shadow_0;
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_1413c5580(v10);
                }
                if (v3 == NULL) {
                    v12 = NULL;
                } else {
                    v13 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
                    v14 = VCALL(v13, 5)(v13) /* likely */;
                    if (v14 != 0) {
                        v12 = (struct s_1416281f0_40 *)(v14 - 72);
                    } else {
                        v12 = NULL;
                    }
                }
                v15 = a5;
                if (v15 > -1) {
                    v16 = (uint32_t)v15;
                } else {
                    v16 = *(uint32_u *)(v12->f0x18_64 + 224);
                }
                sub_14161e350(v12, v7->f0x60_64, v16);
                sub_14161bd80(v2, &local_38, a3);
                v17 = local_58;
                v6 = 1;
                if ((uint8_t)(v17 & 0x1f) >= 10) {
                    if (((uint8_t)(v17 >> 9) & 1) == 0) {
                        sub_141650390(&local_58);
                    } else {
                        v18 = *(ptr_u *)local_50;
                        v19 = *(uint32_u *)v18;
                        *(uint32_u *)v18 = v19 - 1;
                        if (v19 == 1) {
                            v20 = *(ptr_u *)&g_14251f348;
                            VCALL(v20, 12)(v20, v18) /* likely */;
                        }
                        local_58 = local_58 & 0xfffffde0;
                        *(uint128_u *)local_50 = 0;
                        local_40 = 0;
                    }
                }
            }
        }
    }
    v21 = local_38;
    if ((uint8_t)(v21 & 0x1f) < 10) {
        return v6;
    }
    if (((uint8_t)(v21 >> 9) & 1) == 0) {
        sub_141650390(&local_38);
    } else {
        v22 = (void *)local_30;
        v23 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v23 - 1;
        if (v23 == 1) {
            v24 = *(ptr_u *)&g_14251f348;
            VCALL(v24, 12)(v24, v22) /* likely */;
            return v6;
        }
    }
    return v6;
}

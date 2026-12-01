/* class_142028b08::vf11 @ 0x141551520
 * name: class_142028b08::vf11 (vtable); C name class_142028b08__vf11
 * 908 bytes, 66 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415515cf sub_1416456c0
 *   0x141551630 sub_1413c4fb0
 *   0x141551646 sub_1413c5580
 *   0x141551654 sub_1413c5580
 *   0x141551667 sub_1413c5580
 *   0x14155167a sub_1413c5580
 *   0x141551687 sub_141580720
 *   0x1415516a2 sub_1413c5580
 *   0x1415516b7 sub_1413c5580
 *   0x1415516f8 sub_141613380
 *   0x141551703 sub_14165b0e0
 *   0x141551717 sub_1413c5580
 *   0x141551731 sub_141625d40
 *   0x141551773 sub_141625d40
 *   0x141551798 sub_141374610
 *   0x141551864 sub_1416a5ec0
 *   0x141551878 sub_1413c5580
 *   0x141551888 sub_1413c5580
 * structure: 34 ifs, 0 switches, 2 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027130 "RegExp"
 * class: class_142028b08 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142028b08 vtable_142028b08 [code]
 * interface:
 *   signature: void class_142028b08__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141551520_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141551520_36 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_2) == 56, "");

struct class_142028b08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x50_64, f0x58_8, f0x60_32, f0x64_8 */

struct s_141551520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141551520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_32) == 136, "");

struct s_141551520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141551520_34 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_33) == 432, "");

struct s_141551520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141551520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_34) == 512, "");

struct s_141551520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_35) == 92, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141551520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141551520_37 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_36) == 88, "");

struct s_141551520_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141551520_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_37) == 136, "");

struct s_141551520_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141551520_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_38) == 24, "");

struct s_141551520_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141551520_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_39) == 512, "");

struct s_141551520_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_40) == 92, "");

struct s_141551520_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_41) == 28, "");

struct s_141551520_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_42) == 28, "");

struct s_141551520_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_43) == 28, "");

struct s_141551520_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_44) == 28, "");

struct s_141551520_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_45) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141551520_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_46) == 28, "");

struct s_141551520_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_47) == 28, "");

struct s_141551520_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551520_48) == 28, "");

// 0x141551520 class_142028b08__vf11 (908 bytes)
// likely: that there is no result (heuristic)
void class_142028b08__vf11(struct class_142028b08 *this, uint32_t a2, struct s_141551520_2 *a3)
{
    uint32_t v1, v10, v11, v13, v14, v17, v19, v20, v22, v23, v30, v36, v38;
    struct s_141551520_33 *v2;
    uint64_t v3, v8;
    struct s_141551520_35 *v4, *v5;
    struct s_141551520_36 *v6;
    struct s_141551520_40 *v7;
    struct s_141551520_41 *v9;
    struct s_141551520_42 *v12;
    struct s_141551520_43 *v15;
    struct s_141551520_44 *v16;
    struct s_141551520_45 *v18;
    struct s_141551520_46 *v21;
    void *v24, *v25, *v27;
    uint8_t v26, v28, v31, v32, v33, v34;
    int32_t v29;
    struct s_141551520_47 *v35;
    struct s_141551520_48 *v37;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0) {
        return;
    }
    if (v1 - 12 <= 3) {
        if (a3->f0x10_64 == 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(this->f0x28_64 + 128);
    v3 = v2->f0x10_64 + 504;
    v4 = *(ptr_u *)v3;
    local_58 = (uint64_t)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    v5 = *(ptr_u *)v3;
    local_50 = (uint64_t)v5 + 64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_1416456c0(v2, a3, "RegExp", v2->f0x1a8_64) != 0) {
            v6 = (struct s_141551520_36 *)a3->f0x10_64;
            v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 128) + 16) + 504);
            v7->f0x58_32 = v7->f0x58_32 + 1;
            v8 = v6->f0x50_64 & 0xfffffffffffffffc;
            v9 = (struct s_141551520_41 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 128) + 16) + 504), v8 + 12, *(uint64_u *)v8 & 0x7fffffffffffffff);
            v9->f0x18_32 = v9->f0x18_32 + 2;
            v10 = v7->f0x58_32;
            v7->f0x58_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580((void *)v7 + 64);
            }
            v11 = v9->f0x18_32;
            v9->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_1413c5580(v9);
            }
            v9->f0x18_32 = v9->f0x18_32 + 1;
            v12 = (struct s_141551520_42 *)local_58;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
            local_58 = (uint64_t)v9;
            v14 = v9->f0x18_32;
            v9->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v9);
            }
            v15 = *(ptr_u *)sub_141580720(v6, &local_48);
            v15->f0x18_32 = v15->f0x18_32 + 1;
            v16 = (struct s_141551520_44 *)local_50;
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v16);
            }
            v18 = (struct s_141551520_45 *)local_48;
            local_50 = (uint64_t)v15;
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
            if (v19 == 1) {
                sub_1413c5580(v18);
            }
            if (a2 < 2) goto L_b30;
            v20 = a3->f0x20_32 & 0x1f;
            if (v20 == 0 || (v20 - 12 <= 3 && a3->f0x30_64 == 0)) goto L_b30;
            sub_14165b0e0(v2, sub_141613380(&local_48, 1100, v2));
            v21 = (struct s_141551520_46 *)local_40;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 != 1) goto L_b58;
            sub_1413c5580(v21);
            goto L_b58;
        }
    }
    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &local_58) != 0) {
        if (a2 >= 2) {
            v23 = a3->f0x20_32 & 0x1f;
            if (v23 != 0 && (v23 - 12 > 3 || a3->f0x30_64 != 0)) {
                if (*(uint8_t *)sub_141625d40((void *)a3 + 32, shadow_1, &local_50) == 0) goto L_b58;
            }
        }
    L_b30:
        v24 = *(ptr_u *)local_58;
        v25 = *(ptr_u *)local_50;
        sub_141374610((void *)this + 80, v24);
        v26 = *(uint8_t *)v24;
        v27 = (void *)local_58;
        v28 = v26;
        v29 = 0;
        while (v28 != 0) {
            if (v28 != 40 || *(uint8_t *)(v24 + 1) != 63 || *(uint8_t *)(v24 + 2) != 80 || *(uint8_t *)(v24 + 3) != 60) {
                if (v25 != NULL || v28 != 47 || ((uint64_t)v24 != *(uint64_u *)v27 && *(uint8_t *)(v24 - 1) == 92)) goto continue_b43;
                v30 = v29 + 1;
                if (v29 < 1) {
                    v29 = v30;
                } else {
                    v25 = v24;
                    v29 = v30;
                }
            } else {
                this->f0x64_8 = 1;
            }
        continue_b43:
            v24 = v24 + 1;
            v31 = *(uint8_t *)v24;
            v28 = v31;
        }
        if (v25 != NULL) {
            v32 = *(uint8_t *)v25;
            v33 = v32;
            while (v33 != 0) {
                if (v33 == 103) {
                    this->f0x58_8 = 1;
                } else if (v33 == 105) {
                    this->f0x60_32 = this->f0x60_32 | 1;
                } else if (v33 == 109) {
                    this->f0x60_32 = this->f0x60_32 | 2;
                } else if (v33 == 115) {
                    this->f0x60_32 = this->f0x60_32 | 4;
                } else if (v33 == 120) {
                    this->f0x60_32 = this->f0x60_32 | 8;
                }
                v25 = v25 + 1;
                v34 = *(uint8_t *)v25;
                v33 = v34;
            }
        }
        this->f0x40_64 = sub_1416a5ec0((this->f0x50_64 & 0xfffffffffffffffc) + 12, this->f0x60_32, local_38, shadow_3, 0);
    }
L_b58:
    v35 = (struct s_141551520_47 *)local_50;
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_1413c5580(v35);
    }
    v37 = (struct s_141551520_48 *)local_58;
    v38 = v37->f0x18_32;
    v37->f0x18_32 = v38 - 1;
    if (v38 == 1) {
        sub_1413c5580(v37);
    }
    return;
}

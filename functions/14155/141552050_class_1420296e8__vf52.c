/* class_1420296e8::vf52 @ 0x141552050
 * name: class_1420296e8::vf52 (vtable); C name class_1420296e8__vf52
 * 658 bytes, 41 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155209e sub_141646000
 *   0x1415520b5 (indirect)
 *   0x1415520c9 sub_14164b700
 *   0x1415520d6 sub_141622590
 *   0x1415520f7 sub_141650600
 *   0x141552112 sub_141645fd0
 *   0x141552126 sub_141564270
 *   0x14155212d sub_141650390
 *   0x141552155 sub_141625d40
 *   0x14155216f sub_1413c5580
 *   0x141552181 sub_141622670
 *   0x141552190 sub_1413c5580
 *   0x1415521a0 sub_141641ca0
 *   0x1415521b7 sub_141577430
 *   0x1415521ee sub_141575930
 *   0x141552209 (indirect)
 *   0x141552227 sub_141650600
 *   0x14155222e sub_141650390
 *   0x141552270 sub_141577430
 *   0x141552293 sub_141650600
 *   0x14155229a sub_141650390
 *   0x1415522b7 sub_141650600
 *   0x1415522be sub_141650390
 * structure: 21 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 52, introduced)
 * vtable slots:
 *   slot 52 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf52(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x88_64, f0x90_64 */

struct s_141552050_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141552050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_3) == 24, "");

struct s_141575930_1; /* likely: accessed elsewhere (types.h) */

struct s_141552050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141552050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_32) == 136, "");

struct s_141552050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141552050_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_33) == 24, "");

struct s_141552050_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_34) == 8, "");

struct s_141552050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141552050_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_35) == 512, "");

struct s_141552050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_36) == 92, "");

struct s_141552050_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_37) == 28, "");

struct s_141552050_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552050_38) == 28, "");

struct s_141575930_0; /* likely: accessed elsewhere (types.h) */

// 0x141552050 class_1420296e8__vf52 (658 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf52(struct class_1420296e8 *this, void *a2, struct s_141575930_1 *a3, struct s_141552050_3 *a4)
{
    struct s_141552050_33 *v1;
    uint32_t v2, v7, v9, v11, v14, v16, v17, v18, v20, v22;
    struct s_141552050_34 *v3;
    uint64_t v4, v10, v12, v13, v15;
    struct s_141552050_36 *v5;
    struct s_141552050_38 *v6;
    struct s_141552050_37 *v8;
    uint128_t v19;
    uint8_t v21;
    uint8_t local_88[16];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    v2 = a4->f0x0_32 & 0x1f;
    local_48 = 0;
    local_40 = 0;
    if (v2 - 12 <= 3) {
        if ((uint8_t)sub_141646000(a4->f0x10_64) != 0) {
            v3 = (struct s_141552050_34 *)a4->f0x10_64;
            v4 = VCALL(v3, 35)(v3, shadow_0, 0) /* likely */;
            goto L_b3;
        }
    }
    if ((a4->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141645fd0(a4->f0x10_64) != 0) {
            v4 = sub_141564270(a4->f0x10_64, shadow_0, 0) /* likely */;
            goto L_b3;
        }
    }
    v5 = *(ptr_u *)(v1->f0x10_64 + 504);
    *(ptr_u *)local_88 = (void *)v5 + 64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a4, shadow_0, local_88) != 0) {
        sub_141622670(&local_48, local_88);
        v6 = *(ptr_u *)local_88;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 != 1) goto L_b15;
        sub_1413c5580(v6);
        goto L_b15;
    }
    v8 = *(ptr_u *)local_88;
    *(uint8_t *)a2 = 0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
        goto L_b36;
    L_b3:
        v10 = *(uint64_u *)v4;
        *(uint32_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0;
        sub_14164b700(local_88, v10);
        sub_141622590(&local_48, local_88);
        v11 = *(uint32_u *)local_88;
        if ((uint8_t)(v11 & 0x1f) >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                sub_141650390(local_88);
            } else {
                sub_141650600(local_88);
            }
        }
    L_b15:
        v12 = sub_141641ca0(shadow_0, a3, &shadow_3);
        if (*(uint8_t *)v12 == 0) {
            v13 = this->f0x90_64;
            local_60 = 0;
            local_68 = 0;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = v13 - 1;
                do {
                    v12 = sub_141575930(*(uint64_u *)(this->f0x88_64 + (v15 << 3)), a3);
                    if ((uint8_t)v12 == 0) {
                        v14 = local_68;
                    } else {
                        v16 = local_68;
                        if (((uint8_t)v16 & 0x1f) == 0) {
                            v17 = v16;
                        } else {
                            this->vt->vf43(this, (int64_t)*(int32_u *)local_58) /* likely */;
                            v17 = local_68;
                        }
                        v18 = v17 & 0x1f;
                        if ((uint8_t)v18 < 10) {
                            v12 = v18;
                        } else {
                            if (((uint8_t)(v17 >> 9) & 1) == 0) {
                                sub_141650390(&local_68, /*out rax*/ &v12);
                            } else {
                                sub_141650600(&local_68, /*out rax*/ &v12);
                            }
                            v17 = local_68;
                        }
                        *(uint32_u *)local_88 = v15;
                        v19 = *(uint128_u *)local_88;
                        v20 = (v17 & 0xffffffe2) | 2;
                        local_68 = v20;
                        *(uint128_u *)local_58 = v19;
                        v14 = v20;
                    }
                    v15 = v15 - 1;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            if (((uint8_t)v14 & 0x1f) == 0) {
                v21 = 1;
            } else {
                v21 = *(uint8_t *)sub_141577430(this, shadow_0, (int64_t)*(int32_u *)local_58, &local_48);
                v14 = local_68;
            }
            *(uint8_t *)a2 = v21;
            if ((uint8_t)(v14 & 0x1f) >= 10) {
                if (((uint8_t)(v14 >> 9) & 1) == 0) {
                    sub_141650390(&local_68);
                } else {
                    sub_141650600(&local_68);
                }
            }
        } else {
            sub_141577430(this, a2, shadow_3, &local_48);
        }
    }
L_b36:
    v22 = local_48;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    return a2;
}

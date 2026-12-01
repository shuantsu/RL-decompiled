/* class_142056290::vf2 @ 0x141687be0
 * name: class_142056290::vf2 (vtable); C name class_142056290__vf2
 * 1069 bytes, 53 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141687c32 sub_1413c4da0
 *   0x141687c4d sub_141616f10
 *   0x141687c6a sub_141613d70
 *   0x141687c89 sub_141650600
 *   0x141687c90 sub_141650390
 *   0x141687ca2 sub_1413c5580
 *   0x141687cbd (indirect)
 *   0x141687cf1 sub_1413c4da0
 *   0x141687d0c sub_141616f10
 *   0x141687d29 sub_141613d70
 *   0x141687d48 sub_141650600
 *   0x141687d4f sub_141650390
 *   0x141687d61 sub_1413c5580
 *   0x141687d7d (indirect)
 *   0x141687d9d sub_14161bd80
 *   0x141687dda sub_141386b30
 *   0x141687e14 (indirect)
 *   0x141687e49 (indirect)
 *   0x141687e5b sub_14161e140
 *   0x141687e67 (indirect)
 *   0x141687eaa (indirect)
 *   0x141687ed3 (indirect)
 *   0x141687eee sub_141650600
 *   0x141687ef5 sub_141650390
 *   0x141687f17 sub_141543270
 *   0x141687f3c sub_141650600
 *   0x141687f43 sub_141650390
 *   0x141687f6e sub_141543270
 *   0x141687f8d sub_141650600
 *   0x141687f94 sub_141650390
 *   0x141687fb1 sub_141650600
 *   0x141687fb8 sub_141650390
 *   0x141687fd6 (indirect)
 *   0x141688001 (indirect)
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420234f0 "SendIMEMessage"
 *   0x14202f568 "content"
 *   0x14202f570 "contentLoaderInfo"
 *   0x1420562b8 "Init"
 * class: class_142056290 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142056290 vtable_142056290 [code]
 * interface:
 *   signature: i64@rax class_142056290__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142056290; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_141687be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141687be0_34 * */
    uint8_t _pad_0x50[264];
    uint64_t f0x158_64; /* struct s_141687be0_39 * */
    uint8_t _pad_0x160[504];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_32) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141687be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_33) == 28, "");

struct s_141687be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_34) == 440, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141687be0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_35) == 28, "");

struct s_141687be0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14161e140_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_36) == 104, "");

struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xa8_64, f0xd0_32, f0xe8_64, f0xf0_32, f0xf8_64 */

struct s_141687be0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_37) == 28, "");

struct s_141687be0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_38) == 28, "");

struct s_141386b30_0; /* likely: accessed elsewhere (types.h) */

struct s_141687be0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_39) == 110, "");

struct s_14161e140_1; /* likely: accessed elsewhere (types.h) */

struct s_14161e140_0; /* likely: accessed elsewhere (types.h) */

struct s_141687be0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_40) == 36, "");

struct s_141687be0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687be0_41) == 36, "");

// 0x141687be0 class_142056290__vf2 (1069 bytes)
// likely: the result (heuristic)
uint64_t class_142056290__vf2(struct class_142056290 *this)
{
    struct s_141687be0_32 *v1;
    struct s_141687be0_33 *v2;
    uint32_t v3, v5, v8, v10, v24, v26, v27, v29, v30, v31, v33;
    struct s_141687be0_35 *v4;
    struct s_141687be0_36 *v6;
    struct s_141687be0_37 *v7;
    struct s_141687be0_38 *v9;
    void *v11, *v14, *v18, *v22, *v23, *v32, *v35;
    struct class_1420561b0 *v12, *v13, *v20, *v21;
    struct s_141687be0_39 *v15;
    struct s_14161e140_1 *v16;
    struct s_14161e140_0 *v17;
    uint64_t v19, v34;
    struct s_141687be0_40 *v25;
    struct s_141687be0_41 *v28;
    uint32_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_141687be0_32 *)this->f0x10_64;
    local_28 = 0;
    local_20 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_108 = 0;
    local_100 = 0;
    v2 = (struct s_141687be0_33 *)sub_1413c4da0(v1->f0x358_64, "contentLoaderInfo");
    *(ptr_u *)shadow_0 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(&local_138, shadow_0);
    sub_141613d70(local_98, *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 72) + 432), &local_138);
    v3 = local_138;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(&local_138);
        } else {
            sub_141650600(&local_138);
        }
    }
    v4 = *(ptr_u *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = (struct s_141687be0_36 *)this->f0x18_64;
    if (*(uint8_t *)VCALL(v6, 4)(v6, shadow_0, local_98, &local_e8) /* likely */ != 0) {
        if (((uint8_t)*(uint32_u *)(this->f0x20_64 + 240) & 0x8f) == 1) {
            v7 = (struct s_141687be0_37 *)sub_1413c4da0(*(uint64_u *)(this->f0x10_64 + 856), "content");
            *(ptr_u *)shadow_0 = v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_141616f10(&local_138, shadow_0);
            sub_141613d70(local_68, *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 72) + 432), &local_138);
            v8 = local_138;
            if ((uint8_t)(v8 & 0x1f) >= 10) {
                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                    sub_141650390(&local_138);
                } else {
                    sub_141650600(&local_138);
                }
            }
            v9 = *(ptr_u *)shadow_0;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9);
            }
            v11 = (void *)local_d8;
            if (*(uint8_t *)VCALL(v11, 4)(v11, shadow_0, local_68, &local_108) /* likely */ != 0) {
                sub_14161bd80(this->f0x10_64, &local_108, this->f0x20_64 + 216);
                v12 = (struct class_1420561b0 *)this->f0x20_64;
                if (((uint8_t)v12->f0xf0_32 & 0x8f) != 1) {
                    local_128 = 0;
                    local_120 = 0;
                    sub_141386b30(v12->f0x20_64, &local_138, v12->f0xa8_64, 0) /* likely */;
                    v13 = (struct class_1420561b0 *)this->f0x20_64;
                    v14 = (void *)v13->f0xe8_64;
                    VCALL(v14, 5)(v14, v13->f0xf8_64, "SendIMEMessage", &local_138, (uint8_t)(v13->f0xf0_32 & 0x8f) == 10) /* likely */;
                    *(uint32_u *)(this->f0x20_64 + 208) = 2;
                    v15 = *(ptr_u *)(this->f0x10_64 + 344);
                    v16 = *(ptr_u *)(this->f0x18_64 + 96);
                    if (v15 == NULL) {
                        v17 = NULL;
                    } else {
                        v18 = (void *)v15 + ((uint64_t)v15->f0x6d_8 << 2);
                        v19 = VCALL(v18, 5)(v18) /* likely */;
                        if (v19 != 0) {
                            v17 = (struct s_14161e140_0 *)(v19 - 72);
                        } else {
                            v17 = NULL;
                        }
                    }
                    sub_14161e140(v17, v16);
                    v20 = (struct class_1420561b0 *)this->f0x20_64;
                    v20->vt->vf17_DumpTempAllocsToFile(v20) /* likely */;
                    v21 = (struct class_1420561b0 *)this->f0x20_64;
                    v22 = (void *)v21->f0xe8_64;
                    VCALL(v22, 6)(v22, v21->f0xf8_64, 0, "Init", 0, 0, (uint8_t)(v21->f0xf0_32 & 0x8f) == 10) /* likely */;
                    if (((uint8_t)(local_120 >> 6) & 1) != 0) {
                        v23 = (void *)local_128;
                        VCALL(v23, 2)(v23, &local_138, local_118) /* likely */;
                    }
                }
            }
            v24 = local_58;
            if ((uint8_t)(v24 & 0x1f) >= 10) {
                if (((uint8_t)(v24 >> 9) & 1) == 0) {
                    sub_141650390(&local_58);
                } else {
                    sub_141650600(&local_58);
                }
            }
            v25 = (struct s_141687be0_40 *)local_60;
            if (v25 != NULL && ((uint8_t)(uint64_t)v25 & 1) == 0) {
                v26 = v25->f0x20_32;
                if ((v26 & 0x3fffff) != 0) {
                    v25->f0x20_32 = v26 - 1;
                    sub_141543270(v25);
                }
            }
        }
    }
    v27 = local_88;
    if ((uint8_t)(v27 & 0x1f) >= 10) {
        if (((uint8_t)(v27 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
    }
    v28 = (struct s_141687be0_41 *)local_90;
    if (v28 != NULL) {
        if (((uint8_t)(uint64_t)v28 & 1) == 0) {
            v29 = v28->f0x20_32;
            if ((v29 & 0x3fffff) != 0) {
                v28->f0x20_32 = v29 - 1;
                sub_141543270(v28);
            }
        } else {
            local_90 = (uint64_t)v28 - 1;
        }
    }
    v30 = local_108;
    if ((uint8_t)(v30 & 0x1f) >= 10) {
        if (((uint8_t)(v30 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
    }
    v31 = local_e8;
    if ((uint8_t)(v31 & 0x1f) >= 10) {
        if (((uint8_t)(v31 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
    }
    if (((uint8_t)(local_b0 >> 6) & 1) != 0) {
        v32 = (void *)local_b8;
        VCALL(v32, 2)(v32, local_c8, local_a8) /* likely */;
        local_b8 = 0;
    }
    v33 = local_20;
    local_b0 = 0;
    if (((uint8_t)(v33 >> 6) & 1) == 0) {
        v34 = v33 >> 6;
    } else {
        v35 = (void *)local_28;
        v34 = VCALL(v35, 2)(v35, local_38, local_18) /* likely */;
    }
    return v34;
}

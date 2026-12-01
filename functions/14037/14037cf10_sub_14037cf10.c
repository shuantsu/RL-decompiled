/* sub_14037cf10 @ 0x14037cf10
 * 1093 bytes, 64 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037cf38 GetOutermost
 *   0x14037cf76 sub_1403a6150
 *   0x14037cfa1 sub_1403a6150
 *   0x14037cfb7 sub_140383040
 *   0x14037cfd8 sub_14037d360
 *   0x14037d00e sub_1403cf090
 *   0x14037d01a sub_1403d4ed0
 *   0x14037d046 sub_1403a6150
 *   0x14037d060 sub_140383040
 *   0x14037d06f sub_14037d360
 *   0x14037d088 (indirect)
 *   0x14037d0b3 (indirect)
 *   0x14037d0e7 sub_1403a6150
 *   0x14037d112 sub_1403a6150
 *   0x14037d12e sub_140383040
 *   0x14037d151 sub_140383950
 *   0x14037d178 sub_140396550
 *   0x14037d18b sub_140324820
 *   0x14037d1a3 sub_1403c4d50
 *   0x14037d1dc sub_140324c10
 *   0x14037d1fd memcpy (import)
 *   0x14037d20c sub_1403c4d50
 *   0x14037d226 sub_1403c4d50
 *   0x14037d25f sub_140324c10
 *   0x14037d280 memcpy (import)
 *   0x14037d28f sub_1403c4d50
 *   0x14037d2b3 sub_140395de0
 *   0x14037d2c2 sub_1403117d0
 *   0x14037d2d0 sub_1403a5030
 *   0x14037d2e3 sub_140324820
 *   0x14037d2f9 sub_140324820
 *   0x14037d30f sub_140324820
 *   0x14037d325 sub_140324820
 *   0x14037d33b sub_140324820
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b64320 u"Using a non-qualified name (would have) found: %s"
 *   0x141b64388 u"Core"
 *   0x141b64398 u"FailedCreate"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f21d8 g_1424f21d8 read|write 8
 * interface:
 *   signature: i64@rax sub_14037cf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14037cf10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_3) == 52, "");

struct s_14037cf10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14037cf10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_1) == 72, "");

struct s_14037cf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_0) == 504, "");

struct s_14037cf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_32) == 60, "");

struct s_14037cf10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_33) == 8, "");

struct s_14037cf10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_34) == 8, "");

struct s_14037cf10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_35) == 60, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14037cf10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_36) == 8, "");

struct s_14037cf10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14037cf10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_37) == 104, "");

struct s_14037cf10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_38) == 88, "");

struct s_14037cf10_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_39) == 8, "");

struct s_14037cf10_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_40) == 8, "");

struct s_14037cf10_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_41) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14037cf10_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_42) == 12, "");

struct s_14037cf10_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_43) == 12, "");

struct s_14037cf10_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cf10_44) == 8, "");

// 0x14037cf10 sub_14037cf10 (1093 bytes)
// likely: the result (heuristic)
uint64_t sub_14037cf10(struct s_14037cf10_0 *a1, struct s_14037cf10_1 *a2, uint64_t a3, struct s_14037cf10_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v7, v11, v26;
    uint64_t v2, v5, v8, v15, v18, v20, v22, v23, v25, v27, v29, v30, v32, v33, v34, v35, v36, v37;
    struct s_14037cf10_32 *v3, *v16;
    struct s_14037cf10_33 *v4;
    struct s_14037cf10_34 *v6;
    struct s_14037cf10_35 *v9;
    struct s_14037cf10_36 *v10;
    struct s_14037cf10_37 *v12;
    struct s_14037cf10_38 *v13;
    void *v14;
    struct s_14037cf10_39 *v17;
    struct s_14037cf10_40 *v19;
    struct s_14037cf10_41 *v21;
    struct s_14037cf10_42 *v24;
    int32_t v28, v31;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    if ((uint64_t)a4 != GetOutermost(a4)) {
        v1 = a4->f0x30_32 + 1;
    } else {
        v1 = 0;
    }
    v2 = shadow_2;
    v3 = (struct s_14037cf10_32 *)a2->f0x40_64;
    if (v3->f0x38_32 == -1) {
        v4 = (struct s_14037cf10_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
    } else {
        v4 = (void *)v3 + 72;
    }
    v5 = v4->f0x0_64;
    if (a2->f0x38_32 == -1) {
        v6 = (struct s_14037cf10_34 *)sub_1403a6150(&local_88, u"<uninitialized>", 1);
    } else {
        v6 = (void *)a2 + 72;
    }
    v7 = (uint32_t)sub_140383040(a1, v6->f0x0_64, v5, v2, v1) /* likely */;
    if (v7 == -1) {
        if ((a5 & 0x20000) == 0) {
            v8 = shadow_2;
            shadow_1 = 20;
            v9 = *(ptr_u *)&g_1424f21d8;
            if (v9 == NULL) {
                *(uint64_u *)&g_1424f21d8 = sub_1403cf090(u"Core");
                sub_1403d4ed0();
                v9 = *(ptr_u *)&g_1424f21d8;
            }
            if (v9->f0x38_32 == -1) {
                v10 = (struct s_14037cf10_36 *)sub_1403a6150(&local_78, u"<uninitialized>", 1);
            } else {
                v10 = (void *)v9 + 72;
            }
            v11 = (uint32_t)sub_140383040(a1, v10->f0x0_64, shadow_1, v8, v1) /* likely */;
            if (v11 != -1) {
                v12 = (struct s_14037cf10_37 *)sub_14037d360(a1, v11) /* likely */;
                VCALL(&a1->f0x1f0_64, 5)((void *)a1 + 496, v12) /* likely */;
                v13 = (struct s_14037cf10_38 *)v12->f0x60_64;
                if (v13 != NULL && v13->f0x50_64 == (uint64_t)a2) {
                    v14 = *(ptr_u *)&g_1423b8df0;
                    VCALL(v14, 3)(v14, 35, (void *)a1 + 464, v12) /* likely */;
                    return v12->f0x60_64;
                }
            }
        }
        v15 = shadow_2;
        v16 = (struct s_14037cf10_32 *)a2->f0x40_64;
        if (v16->f0x38_32 == -1) {
            v17 = (struct s_14037cf10_39 *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
        } else {
            v17 = (void *)v16 + 72;
        }
        v18 = v17->f0x0_64;
        if (a2->f0x38_32 == -1) {
            v19 = (struct s_14037cf10_40 *)sub_1403a6150(&local_68, u"<uninitialized>", 1);
        } else {
            v19 = (void *)a2 + 72;
        }
        v20 = sub_140383040(a1, v19->f0x0_64, v18, v15, 0xffffffff) /* likely */;
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_14037cf10_41 *)sub_140383950(a1, &local_58, (uint32_t)v20, 0, 0);
            if (v21->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = v21->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Using a non-qualified name (would have) found: %s", v22) /* likely */;
            local_50 = 0;
            v23 = local_58;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
        }
        if (a6 == 0) {
            return 0;
        }
        v24 = (struct s_14037cf10_42 *)sub_1403c4d50(&shadow_2, &local_48);
        if (v24->f0x8_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = v24->f0x0_64;
        }
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_78);
            v26 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v27 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v27;
            v28 = *(uint32_u *)local_70;
            if (v28 == 0) {
                v26 = v28;
            } else {
                memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                v26 = *(uint32_u *)local_70;
            }
        }
        v29 = v26 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        (void)(*(uint32_u *)(sub_1403c4d50(&shadow_2, &local_58) + 8) == 0);
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_68);
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v30 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v30;
            v31 = *(uint32_u *)local_60;
            if (v31 != 0) {
                memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
            }
        }
        sub_1403a5030(sub_1403117d0(*(uint64_u *)sub_140395de0(&local_88, u"FailedCreate", u"Core", 0)), v29, v25) /* likely */;
        local_80 = 0;
        v32 = local_88;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v33 = local_68;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            local_68 = 0;
        }
        local_50 = 0;
        v34 = local_58;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v35 = local_78;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
            local_78 = 0;
        }
        local_40 = 0;
        v36 = local_48;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
        }
        v37 = 0;
    } else if (((uint8_t)a5 & 0x10) == 0) {
        v37 = sub_14037d360(a1, v7) /* likely */;
    } else {
        v37 = 0xffffffffffffffff;
    }
    return v37;
}

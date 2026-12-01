/* sub_14072ec30 @ 0x14072ec30
 * 1418 bytes, 80 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072ec61 sub_14094d270
 *   0x14072ec9e (indirect)
 *   0x14072ecd3 sub_140ba54e0
 *   0x14072ecdf sub_140ba6e70
 *   0x14072ed41 (indirect)
 *   0x14072ed59 (indirect)
 *   0x14072eda0 sub_14087cf60
 *   0x14072edac sub_140884f30
 *   0x14072edf1 (indirect)
 *   0x14072ee1d (indirect)
 *   0x14072ee2b (indirect)
 *   0x14072ee6b sub_1403a9c70
 *   0x14072ee7e (indirect)
 *   0x14072eec1 sub_1403a9c70
 *   0x14072eed2 (indirect)
 *   0x14072eeda (indirect)
 *   0x14072ef22 (indirect)
 *   0x14072ef71 sub_140324c10
 *   0x14072ef8c memcpy (import)
 *   0x14072effa (indirect)
 *   0x14072f026 sub_140324c10
 *   0x14072f09b sub_1405ae8c0
 *   0x14072f0d0 sub_1405ca570
 *   0x14072f0f4 (indirect)
 *   0x14072f116 (indirect)
 *   0x14072f12a sub_140955860
 *   0x14072f135 (indirect)
 *   0x14072f150 (indirect)
 *   0x14072f161 (indirect)
 *   0x14072f173 sub_14094d270
 *   0x14072f182 (indirect)
 *   0x14072f191 sub_140324820
 * structure: 47 ifs, 0 switches, 6 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c8fb60 u"PlayerController destroyed"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424fbaf8 g_1424fbaf8 read 8
 *   0x1424ff440 g_1424ff440 read|write 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: i32@rax sub_14072ec30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072ec30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64; /* struct class_169 * */
            uint8_t _pad_0x28[163];
            uint8_t f0xcb_8;
            uint8_t _pad_0xcc[12];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[16];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[112];
            uint64_t f0x170_64; /* pointer */
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[100];
            uint64_t f0x1e0_64;
            uint32_t f0x1e8_32;
            uint32_t f0x1ec_32;
            uint8_t _pad_0x1f0[72];
            uint64_t f0x238_64; /* pointer */
            uint32_t f0x240_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_1) == 580, "");

struct s_14072ec30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_14072ec30_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_0) == 408, "");

struct s_14072ec30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_14072ec30_33 * */
    uint8_t _pad_0x480[16];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_32) == 1172, "");

struct s_14072ec30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14072ec30_34 * */
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4092];
    uint64_t f0x10c8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_33) == 4304, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14072ec30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14072ec30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_34) == 136, "");

struct s_14072ec30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14072ec30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_35) == 88, "");

struct s_14072ec30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14072ec30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_36) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32 */

struct s_14072ec30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_37) == 249, "");

struct s_14072ec30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_38) == 380, "");

struct s_1405ae8c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ec30_39) == 216, "");

// 0x14072ec30 sub_14072ec30 (1418 bytes)
// likely: the result (heuristic)
int32_t sub_14072ec30(struct s_14072ec30_0 *a1, struct s_14072ec30_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v18;
    struct s_14072ec30_32 *v2;
    struct s_14072ec30_33 *v3;
    void *v4, *v6, *v10, *v31;
    struct s_14072ec30_34 *v5;
    uint64_t v7, v15, v17, v19, v21, v22, v24, v25, v28, v29;
    int32_t v8, v12, v20, v26, v30;
    struct s_14072ec30_35 *v9;
    struct s_14072ec30_36 *v11;
    struct class_141c4b790 *v13;
    struct class_141b72eb8 *v14, *v16;
    struct s_14072ec30_37 *v23;
    struct s_14072ec30_38 *v27;
    struct s_14072ec30_39 *v32;
    uint64_t local_58;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    if ((uint32_t)sub_14094d270(a1) == 0) {
        VCALL(a2, 6)(a2, 1) /* likely */;
    } else {
        v1 = a2->f0xf8_32;
        if (((uint8_t)v1 & 9) != 0) {
            return 0;
        }
        if (((uint8_t)v1 & 0x10) != 0) {
            return 1;
        }
        if (a2->f0xcb_8 != 3 && a3 == 0 && !((v1 >> 19) & 1)) {
            return 0;
        }
        v2 = (struct s_14072ec30_32 *)VCALL(a2, 179)(a2) /* likely */;
        if (v2 != NULL) {
            v3 = (struct s_14072ec30_33 *)v2->f0x478_64;
            if (v3 != NULL) {
                v4 = *(ptr_u *)&g_14250a6c8;
                if (v4 == NULL) {
                    *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
                    sub_140ba6e70();
                    v4 = *(ptr_u *)&g_14250a6c8;
                    if (v4 == NULL) goto L_b15;
                }
                v5 = (struct s_14072ec30_34 *)v3->f0x50_64;
                if (v5 == NULL) goto L_b20;
                while (v5 != v4) {
                    v5 = (struct s_14072ec30_34 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b20;
                }
            L_b15:
                if (v3->f0x10c8_64 == 0 || v3->f0xc8_32 == 1) {
                    return 0;
                }
                v2->f0x490_32 = v2->f0x490_32 | 0x100;
                v6 = (void *)v3->f0x10c8_64;
                VCALL(v6, 80)(v6, u"PlayerController destroyed") /* likely */;
                return 0;
            }
        }
    }
L_b20:
    a2->f0xfc_32 = a2->f0xfc_32 | 0x100000;
    if ((int32_t)a2->f0x240_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + a2->f0x238_64);
            if (v9 == NULL) goto continue_b31;
            if (*(uint64_u *)&g_1424ff440 == 0) {
                *(uint64_u *)&g_1424ff440 = sub_14087cf60(u"Engine");
                sub_140884f30();
            }
            v10 = *(ptr_u *)&g_1424ff440;
            if (v10 != NULL) {
                v11 = (struct s_14072ec30_36 *)v9->f0x50_64;
                if (v11 == NULL) goto continue_b31;
                while (v11 != v10) {
                    v11 = (struct s_14072ec30_36 *)v11->f0x80_64;
                    if (v11 == NULL) goto continue_b31;
                }
            }
            VCALL(v9, 105)(v9, a2, a2, 0, 0, 0) /* likely */;
        continue_b31:
            v12 = v8 + 1;
            v7 = v7 + 8;
            v8 = v12;
        } while (v8 < (int32_t)a2->f0x240_32);
    }
    v13 = *(ptr_u *)&g_1424fb470;
    v13->vt->vf16_DumpTempAllocsToFile(v13, a2) /* likely */;
    VCALL(a2, 146)(a2, 0) /* likely */;
    v14 = (struct class_141b72eb8 *)a2->f0x20_64;
    if (v14 != NULL && v14->f0x50_64 != 0) {
        local_58 = 0;
        *(uint64_u *)local_48 = 0;
        v15 = *(uint64_u *)(a2->f0x0_64 + 536);
        local_58 = 310;
        ((fn_t)v15)(a2, sub_1403a9c70(a2, local_58, 0), local_48, 0) /* likely */;
        if ((a2->f0xf8_8 & 0x10) != 0) {
            return 1;
        }
    }
    *(uint32_u *)&local_48[4] = 0;
    v16 = (struct class_141b72eb8 *)a2->f0x20_64;
    if (v16 == NULL || v16->f0x58_32 & 1) {
        v17 = *(uint64_u *)(a2->f0x0_64 + 536);
        ((fn_t)v17)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fbaf8, 0), 0, 0) /* likely */;
    }
    VCALL(a2, 101)(a2) /* likely */;
    if (a2->f0xe0_64 != 0) {
        local_58 = 0;
        *(uint64_u *)local_48 = 0;
        local_40 = 0x3f800000;
        VCALL(a2, 108)(a2, 0, local_48, 1, 0, 0, 0) /* likely */;
        if ((a2->f0xf8_8 & 0x10) != 0) {
            return 1;
        }
    }
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((void *)&local_38 == &a2->f0x1e0_64) {
        v18 = 0;
        v19 = 0;
    } else {
        v20 = a2->f0x1e8_32;
        if (v20 < 1) {
            v18 = 0;
            v19 = 0;
        } else {
            local_30 = 0;
            local_2c = v20;
            v19 = sub_140324c10(0, (uint32_t)(v20 << 3), 8) /* likely */;
            local_38 = v19;
            memcpy(v19, a2->f0x1e0_64, (int64_t)(int32_t)a2->f0x1e8_32 << 3) /* likely */;
            v18 = a2->f0x1e8_32;
        }
        local_30 = v18;
    }
    if ((int32_t)v18 >= 1) {
        v21 = v19;
        v22 = v18;
        do {
            v23 = *(ptr_u *)v21;
            if (v23 != NULL && v23->f0xe0_64 == (uint64_t)a2 && (v23->f0xf8_8 & 0x10) == 0) {
                local_58 = 0;
                *(uint64_u *)local_48 = 0;
                local_40 = 0x3f800000;
                VCALL(v23, 108)(v23, 0, local_48, 1, 0, 0, 0) /* likely */;
            }
            v21 = v21 + 8;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    a2->f0x1e8_32 = 0;
    if (a2->f0x1ec_32 != 0) {
        a2->f0x1ec_32 = 0;
        v24 = a2->f0x1e0_64;
        if (v24 != 0) {
            a2->f0x1e0_64 = sub_140324c10(v24, 0, 8) /* likely */;
        }
    }
    if ((a2->f0xf8_8 & 0x10) == 0) {
        if ((int32_t)a2->f0x178_32 >= 1) {
            v25 = 0;
            v26 = 0;
            do {
                v27 = *(ptr_u *)(v25 + a2->f0x170_64);
                if (v27 == NULL) goto continue_b65;
                v28 = v27->f0x170_64;
                v29 = v28 + ((int64_t)(int32_t)v27->f0x178_32 << 3);
                if (v28 >= v29) goto continue_b65;
                while (*(uint64_u *)v28 != (uint64_t)a2) {
                    v28 = v28 + 8;
                    if (v28 >= v29) goto continue_b65;
                }
                sub_1405ae8c0(a2, *(uint64_u *)(a2->f0x170_64 + v25), 1);
                if ((a2->f0xf8_8 & 0x10) != 0) goto L_b76;
                v26 = v26 - 1;
                v25 = v25 - 8;
            continue_b65:
                v30 = v26 + 1;
                v25 = v25 + 8;
                v26 = v30;
            } while (v26 < (int32_t)a2->f0x178_32);
        }
        if (a2->f0xd8_64 != 0) {
            sub_1405ca570(a2, 0);
            if ((a2->f0xf8_8 & 0x10) != 0) goto L_b76;
        }
        v31 = (void *)a1->f0x128_64;
        if (v31 != NULL) {
            VCALL(v31, 91)(v31, a2) /* likely */;
        }
        v32 = (struct s_14072ec30_39 *)a1->f0x190_64;
        if (v32 != NULL && v32->f0xd0_64 == 0) {
            VCALL(v32, 91)(v32, a2) /* likely */;
        }
        sub_140955860(a1, a2, shadow_3);
        VCALL(a2, 188)(a2) /* likely */;
        a2->f0xf8_32 = a2->f0xf8_32 | 0x10;
        VCALL(a2, 58)(a2, 1, 0) /* likely */;
        VCALL(a2, 193)(a2, 1) /* likely */;
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            if ((uint32_t)sub_14094d270(a1) == 0) {
                VCALL(a2, 196)(a2) /* likely */;
            }
        }
    }
L_b76:
    if (v19 == 0) {
        return 1;
    }
    sub_140324820(v19) /* likely */;
    return 1;
}

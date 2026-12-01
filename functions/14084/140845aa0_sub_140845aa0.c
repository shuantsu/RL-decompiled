/* sub_140845aa0 @ 0x140845aa0
 * 1551 bytes, 90 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140845aef (indirect)
 *   0x140845b73 (indirect)
 *   0x140845baa sub_1406cb640
 *   0x140845bb4 sub_1403378d0
 *   0x140845c10 (indirect)
 *   0x140845cdb (indirect)
 *   0x140845cff (indirect)
 *   0x140845d21 sub_14080d020
 *   0x140845d69 (indirect)
 *   0x140845f48 sub_140324c10
 *   0x140845f69 memcpy (import)
 *   0x140845f79 sub_1403c4d50
 *   0x140845fbb sub_140324c10
 *   0x140845fdc memcpy (import)
 *   0x140845feb sub_1403c4d50
 *   0x140846015 sub_140396550
 *   0x14084602c sub_140324820
 *   0x140846046 sub_140324820
 *   0x140846055 (indirect)
 *   0x140846073 (indirect)
 *   0x140846089 sub_14084ed90
 * structure: 40 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca9700 u"Path Warning!!! %s Exceeded maximum path visits while trying..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140845aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140845aa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[224];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[367];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[68];
            uint64_t f0x2b0_64; /* pointer */
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[52];
            uint32_t f0x2f0_32;
            uint32_t f0x2f4_32;
            uint8_t _pad_0x2f8[8];
            uint64_t f0x300_64; /* struct s_140845aa0_1 * */
            uint64_t f0x308_64; /* struct s_140845aa0_1 * */
            uint64_t f0x310_64; /* struct s_140845aa0_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[752];
            uint64_t f0x2f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_1) == 792, "");

struct s_140845aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[652];
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[3];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[8];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    uint8_t _pad_0x2e0[8];
    uint64_t f0x2e8_64; /* struct s_140845aa0_36 * */
    uint64_t f0x2f0_64; /* struct s_140845aa0_32 * */
    uint8_t _pad_0x2f8[144];
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
    uint8_t _pad_0x390[176];
    uint64_t f0x440_64; /* struct s_140845aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_0) == 1096, "");

struct s_140845aa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140845aa0_32 * */
    uint64_t f0x68_64; /* struct s_14084ed90_1 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_32) == 116, "");

struct s_140845aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_33) == 608, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140845aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_34) == 116, "");

struct s_140845aa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140845aa0_37 * */
    uint64_t f0x80_64; /* struct s_140845aa0_1 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_35) == 173, "");

struct s_140845aa0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_140845aa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_36) == 112, "");

struct s_140845aa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_37) == 756, "");

struct s_140845aa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140845aa0_38) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ed90_1; /* likely: accessed elsewhere (types.h) */

// 0x140845aa0 sub_140845aa0 (1551 bytes)
// likely: the result (heuristic)
int32_t sub_140845aa0(struct s_140845aa0_0 *a1, struct s_140845aa0_1 *a2)
{
    struct s_140845aa0_32 *v1, *v2, *v4;
    struct s_140845aa0_33 *v3;
    int32_t v5, v6, v7, v8, v12, v14, v17, v21, v42, v46;
    uint32_t v9, v10, v15, v19, v27, v28, v31, v33, v35, v36, v39, v41, v47;
    struct s_140845aa0_1 *v11, *v26, *v34, *v37, *v38, *v43, *v44, *v45;
    struct s_140845aa0_38 *v13;
    uint64_t v16, v18, v20, v22, v23, v24, v29, v30;
    struct s_140845aa0_35 *v25;
    struct s_140845aa0_36 *v32;
    struct s_140845aa0_37 *v40;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    if (a2 == NULL || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140845aa0_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v1, 78)(v1, a2, a1) /* likely */ != 0) {
        return 0;
    }
    v2 = (struct s_140845aa0_32 *)a1->f0x2f0_64;
    local_88 = (uint64_t)v2;
    a2->f0x2f0_64 = 0;
    if ((a1->f0x2c8_8 & 0x40) == 0) {
        v3 = (struct s_140845aa0_33 *)a1->f0x440_64;
        shadow_3 = f32_to_i32_trunc(v3->f0x25c_f32);
        local_78 = f32_to_i32_trunc(v3->f0x258_f32);
    } else {
        shadow_3 = f32_to_i32_trunc(a1->f0x2dc_f32);
        local_78 = f32_to_i32_trunc(a1->f0x2d8_f32);
    }
    local_54 = f32_to_i32_trunc(a1->f0x38c_f32 * a1->f0x388_f32);
    local_58 = (uint32_t)VCALL(a1, 233)(a1) /* likely */;
    if (v2 != NULL) {
        v4 = v2;
        v5 = 0;
        do {
            v6 = v4->f0x70_32;
            v7 = v5 >= v6 ? v5 : v6;
            v4 = (struct s_140845aa0_32 *)v4->f0x60_64;
            v5 = v7;
        } while (v4 != NULL);
        local_6c = v7;
        if (v7 != 0) {
            v8 = v7;
            v9 = 0;
            goto L_b13;
        }
    }
    v10 = *(uint32_u *)(sub_1403378d0(sub_1406cb640(), 0) + 112);
    local_6c = v10;
    v8 = v10;
    v9 = 0;
    for (;;) {
    L_b13:
        v11 = (struct s_140845aa0_1 *)a2->f0x300_64;
        if (v11 != NULL) {
            v11->f0x308_64 = 0;
        }
        a2->f0x308_64 = 0;
        a2->f0x300_64 = 0;
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)VCALL(v2, 79)(v2, &local_48, a1) /* likely */;
        if (v12 != 0) {
            v2->f0x68_64 = local_48;
            v13 = (struct s_140845aa0_38 *)shadow_1;
            break;
        }
        v14 = v9 + 1;
        local_50 = v14;
        if (v14 > v8) {
            v13 = (struct s_140845aa0_38 *)shadow_1;
            if (v13->f0x38_32 != -1) {
                sub_1403c4d50((void *)v13 + 72, &local_68);
                v15 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v16 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v16;
                v17 = *(uint32_u *)local_60;
                if (v17 == 0) {
                    v15 = v17;
                } else {
                    memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                    v15 = *(uint32_u *)local_60;
                }
            }
            v18 = v15 != 0 ? local_68 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_88);
                v19 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v20 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v20;
                v21 = *(uint32_u *)local_80;
                if (v21 == 0) {
                    v19 = v21;
                } else {
                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                    v19 = *(uint32_u *)local_80;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 773, u"Path Warning!!! %s Exceeded maximum path visits while trying to path from %s, Returning best guess.", v19 != 0 ? local_88 : (uint64_t)&g_141a682c0, v18) /* likely */;
            *(uint64_u *)local_80 = 0;
            v22 = local_88;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v23 = local_68;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            VCALL(v2, 81)(v2, a2) /* likely */;
            break;
        }
        local_70 = v12;
        if ((int32_t)a2->f0x2b8_32 <= v12) {
            v9 = v14;
            goto continue_b66;
        }
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v24 + a2->f0x2b0_64);
            if (v25 == NULL) goto continue_b64;
            if ((v25->f0xac_8 & 0x10) != 0) goto continue_b64;
            v26 = (struct s_140845aa0_1 *)v25->f0x80_64;
            if (v26 == NULL || (v26->f0xf8_8 & 0x10) != 0 || (v26->f0x10_64 & 0x2000000000000000) != 0 || (int32_t)v25->f0x98_32 < (int32_t)shadow_3 || (int32_t)v25->f0x9c_32 < (int32_t)local_78 || (v27 = v25->f0xa0_32, (v27 & local_58) != v27) || (int32_t)v25->f0xa4_32 > (int32_t)local_54) goto continue_b64;
            v28 = (uint32_t)VCALL(v25, 78)(v25, a1) /* likely */;
            shadow_2 = v28;
            if ((a1->f0x2cc_32 & 0x200) == 0) {
                v29 = v28;
            } else {
                v30 = VCALL(a1, 236)(a1, v25, v28) /* likely */;
                v31 = shadow_2 + (uint32_t)v30;
                shadow_2 = v31;
                v29 = v31;
            }
            if ((uint32_t)(v29 - 1) > 0x98967e) goto continue_b64;
            if ((uint32_t)sub_14080d020(v26, a1) == 0) goto continue_b64;
            local_74 = 0;
            v32 = (struct s_140845aa0_36 *)a1->f0x2e8_64;
            while (v32 != NULL) {
                if ((uint32_t)VCALL(v32, 78)(v32, v25, a1, &shadow_2, &local_74) /* likely */ == 0) goto continue_b64;
                v32 = (struct s_140845aa0_36 *)v32->f0x68_64;
            }
            v33 = v26->f0x268_32;
            v34 = (struct s_140845aa0_1 *)v26->f0x308_64;
            if (v34 != NULL || v26->f0x300_64 != (uint64_t)v34 || v11 == v26) {
                v35 = 1;
            } else {
                v35 = 0;
            }
            v36 = v33 & 0x100000;
            if (v36 != 0 || v35 != 0) {
                if ((int32_t)v26->f0x2f0_32 <= (int32_t)(a2->f0x2f0_32 + shadow_2)) goto continue_b64;
                if (v36 != 0) {
                    v26->f0x268_32 = v33 & 0xffefffff;
                }
                if (v35 != 0) {
                    v37 = (struct s_140845aa0_1 *)v26->f0x300_64;
                    if (v34 == NULL) {
                        v11 = v37;
                    } else {
                        v34->f0x300_64 = (uint64_t)v37;
                    }
                    v38 = (struct s_140845aa0_1 *)v26->f0x300_64;
                    if (v38 != NULL) {
                        v38->f0x308_64 = v26->f0x308_64;
                        v26->f0x300_64 = 0;
                    }
                    v26->f0x308_64 = 0;
                }
            }
            v39 = local_74;
            v40 = (struct s_140845aa0_37 *)v25->f0x78_64;
            v41 = v40->f0x2f0_32 + shadow_2;
            v26->f0x2f0_32 = v41;
            v26->f0x310_64 = (uint64_t)v40;
            v42 = v39 + v41;
            v26->f0x2f4_32 = v42;
            if (v11 != NULL) {
                for (v43 = (uint64_t)v11; v42 > (int32_t)v43->f0x2f4_32; v43 = (uint64_t)v44) {
                    v44 = (struct s_140845aa0_1 *)v43->f0x300_64;
                    if (v44 == NULL) {
                        v43->f0x300_64 = (uint64_t)v26;
                        v26->f0x308_64 = (uint64_t)v43;
                        goto continue_b64;
                    }
                }
                v26->f0x300_64 = (uint64_t)v43;
                v26->f0x308_64 = v43->f0x308_64;
                v45 = (struct s_140845aa0_1 *)v43->f0x308_64;
                if (v45 == NULL) {
                    v11 = v26;
                    v43->f0x308_64 = (uint64_t)v26;
                } else {
                    v45->f0x300_64 = (uint64_t)v26;
                    v43->f0x308_64 = (uint64_t)v26;
                }
            } else {
                v26->f0x300_64 = 0;
                v26->f0x308_64 = 0;
                v11 = v26;
            }
        continue_b64:
            v46 = local_70 + 1;
            local_70 = v46;
            v24 = v24 + 8;
        } while (v46 < (int32_t)a2->f0x2b8_32);
        v2 = (struct s_140845aa0_32 *)local_88;
        v9 = local_50;
        v8 = local_6c;
    continue_b66:
        a2->f0x268_32 = a2->f0x268_32 | 0x100000;
        if (v11 == NULL) {
            v13 = (struct s_140845aa0_38 *)shadow_1;
            break;
        }
        a2 = v11;
    }
    v47 = (uint32_t)VCALL(v2, 80)(v2, (void *)v2 + 104) /* likely */;
    if (v47 != 0) {
        sub_14084ed90(v13, v2->f0x68_64, a1);
    }
    return v47;
}

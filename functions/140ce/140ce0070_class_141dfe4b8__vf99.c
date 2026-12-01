/* class_141dfe4b8::vf99 @ 0x140ce0070
 * name: class_141dfe4b8::vf99 (vtable); C name class_141dfe4b8__vf99
 * 1162 bytes, 72 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce00ac sub_140864a10
 *   0x140ce00f2 sub_1403b9410
 *   0x140ce00fa sub_140cdbe50
 *   0x140ce012a sub_140876610
 *   0x140ce017d sub_140876610
 *   0x140ce01c5 sub_140324c10
 *   0x140ce01df sub_140876610
 *   0x140ce0217 sub_1405b75e0
 *   0x140ce0223 sub_1405bb330
 *   0x140ce0273 sub_140828c10
 *   0x140ce027f sub_140829110
 *   0x140ce0383 sub_140cfa070
 *   0x140ce03cc sub_140cfa100
 *   0x140ce0415 sub_1403a9c70
 *   0x140ce0427 (indirect)
 *   0x140ce049b sub_140324820
 *   0x140ce04da sub_140324820
 * structure: 40 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141dfb8e8 u"Movie Player"
 *   0x141dfb908 u"External Interface"
 *   0x141dfb930 u"Player Owner"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424feba8 g_1424feba8 read|write 8
 *   0x14250b8b8 g_14250b8b8 read 8
 * class: class_141dfe4b8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141dfe4b8 vtable_141dfe4b8 [code]
 * interface:
 *   signature: void class_141dfe4b8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfe4b8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x100_64, f0x108_32, f0x160_64, f0x168_64, f0x170_64, f0x178_32, f0x17c_8, f0x180_64, f0x188_64, f0x190_32, f0x198_64, f0x1a0_32 */

struct s_140ce0070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_32) == 1912, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140cdbe50_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce0070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[280];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[65];
    uint8_t f0x189_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_33) == 394, "");

struct s_140ce0070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_34) == 1900, "");

struct s_140ce0070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ce0070_36 * */
    uint8_t _pad_0x58[1056];
    uint64_t f0x478_64; /* struct s_140ce0070_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_35) == 1152, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce0070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ce0070_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_36) == 136, "");

struct s_140ce0070_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ce0070_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_37) == 88, "");

struct s_140ce0070_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ce0070_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_38) == 136, "");

struct s_140ce0070_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0070_39) == 108, "");

// 0x140ce0070 class_141dfe4b8__vf99 (1162 bytes)
// likely: that there is no result (heuristic)
void class_141dfe4b8__vf99(struct class_141dfe4b8 *this)
{
    struct s_140ce0070_32 *v1;
    struct s_1403b9410_0 *v2;
    uint64_t v3, v5, v8, v10, v18, v19, v24, v26, v28, v30, v32, v36, v38, v40, v42, v43;
    struct s_140ce0070_33 *v4, *v35;
    int32_t v6, v7, v29, v31, v33, v34, v37;
    uint32_t v9, v20, v22, v23, v25, v27, v39, v41;
    struct s_140ce0070_34 *v11;
    struct s_140ce0070_35 *v12;
    void *v13, *v16, *v21;
    struct s_140ce0070_36 *v14;
    struct s_140ce0070_37 *v15;
    struct s_140ce0070_38 *v17;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL || v1->f0x770_64 == 0) {
        return;
    }
    sub_140864a10(this);
    if (this->f0x160_64 != 0) {
        v2 = (struct s_1403b9410_0 *)this->f0x168_64;
        if (v2 != NULL) {
            v3 = *(uint64_u *)&g_1423b8e68;
            *(uint64_u *)shadow_1 = 0;
            v4 = (struct s_140ce0070_33 *)sub_140cdbe50(sub_1403b9410(v2, this->f0x40_64, 0, 0, 0, v3, 0, 0));
            this->f0x170_64 = (uint64_t)v4;
            v4->f0x120_64 = this->f0x160_64;
        }
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, u"Movie Player");
    if (*(int32_u *)local_20 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            *(uint64_u *)*(uint64_u *)(local_28 + v5) = this->f0x170_64;
            v7 = v6 + 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < *(int32_u *)local_20);
    }
    if (this->f0x170_64 == 0) {
        if ((int32_t)this->f0x108_32 >= 2) {
            v8 = this->f0x100_64 + 104;
            v9 = *(uint32_u *)v8;
            if (((uint8_t)v9 & 2) == 0 && (((uint8_t)v9 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                *(uint32_u *)v8 = v9 | 1;
            }
        }
    } else {
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        sub_140876610(this, &local_38, u"External Interface");
        if (*(int32_u *)local_30 >= 1) {
            *(uint64_u *)(this->f0x170_64 + 320) = *(uint64_u *)*(uint64_u *)local_38;
        }
        *(uint32_u *)local_30 = 0;
        if (*(uint32_u *)&local_30[4] != 0) {
            *(uint32_u *)&local_30[4] = 0;
            v10 = local_38;
            if (v10 != 0) {
                local_38 = sub_140324c10(v10, 0, 8) /* likely */;
            }
        }
        sub_140876610(this, &local_38, u"Player Owner");
        if (*(int32_u *)local_30 >= 1) {
            v11 = *(ptr_u *)&g_1424fb810;
            v12 = *(ptr_u *)*(uint64_u *)local_38;
            if (v12 != NULL) {
                v13 = *(ptr_u *)&g_1424f7c98;
                if (v13 == NULL) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                    v13 = *(ptr_u *)&g_1424f7c98;
                    if (v13 == NULL) goto L_b23;
                }
                v14 = (struct s_140ce0070_36 *)v12->f0x50_64;
                if (v14 == NULL) {
                    v12 = NULL;
                } else {
                    while (v14 != v13) {
                        v14 = (struct s_140ce0070_36 *)v14->f0x80_64;
                        if (v14 == NULL) {
                            v12 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b23:
            v15 = (struct s_140ce0070_37 *)v12->f0x478_64;
            if (v15 != NULL) {
                v16 = *(ptr_u *)&g_1424feba8;
                if (v16 == NULL) {
                    *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
                    sub_140829110();
                    v16 = *(ptr_u *)&g_1424feba8;
                    if (v16 == NULL) goto L_b31;
                }
                v17 = (struct s_140ce0070_38 *)v15->f0x50_64;
                if (v17 == NULL) {
                    v15 = NULL;
                } else {
                    while (v17 != v16) {
                        v17 = (struct s_140ce0070_38 *)v17->f0x80_64;
                        if (v17 == NULL) {
                            v15 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b31:
            v18 = v11->f0x760_64;
            v19 = v18 + ((int64_t)(int32_t)v11->f0x768_32 << 3);
            if (v18 >= v19) {
                v20 = 0xffffffff;
                *(uint32_u *)(this->f0x170_64 + 312) = v20;
            } else {
                v21 = (void *)v18;
                while (*(uint64_u *)v21 != (uint64_t)v15) {
                    v21 = v21 + 8;
                    if ((uint64_t)v21 >= v19) {
                        v22 = 0xffffffff;
                        *(uint32_u *)(this->f0x170_64 + 312) = v22;
                        goto L_b37;
                    }
                }
                v23 = (int64_t)((uint64_t)v21 - v18) >> 3;
                *(uint32_u *)(this->f0x170_64 + 312) = v23;
            }
        }
    L_b37:
        v24 = this->f0x170_64 + 296;
        v25 = *(uint32_u *)v24;
        *(uint32_u *)v24 = (((this->f0x178_32 >> 1) ^ v25) & 4) ^ v25;
        v26 = this->f0x170_64 + 296;
        v27 = *(uint32_u *)v26;
        *(uint32_u *)v26 = (((this->f0x178_32 >> 3) ^ v27) & 2) ^ v27;
        *(uint8_t *)(this->f0x170_64 + 393) = this->f0x17c_8;
        *(uint64_u *)(this->f0x170_64 + 304) = this->f0x180_64;
        if ((int32_t)this->f0x190_32 >= 1) {
            v28 = 0;
            v29 = 0;
            do {
                v30 = *(uint64_u *)(v28 + this->f0x188_64);
                if (v30 != 0) {
                    sub_140cfa070(this->f0x170_64, v30);
                }
                v31 = v29 + 1;
                v28 = v28 + 8;
                v29 = v31;
            } while (v29 < (int32_t)this->f0x190_32);
        }
        if ((int32_t)this->f0x1a0_32 >= 1) {
            v32 = 0;
            v33 = 0;
            do {
                if (*(uint64_u *)(v32 + this->f0x198_64) != 0) {
                    sub_140cfa100(this->f0x170_64, *(uint64_u *)(v32 + this->f0x188_64));
                }
                v34 = v33 + 1;
                v32 = v32 + 8;
                v33 = v34;
            } while (v33 < (int32_t)this->f0x1a0_32);
        }
        v35 = (struct s_140ce0070_33 *)this->f0x170_64;
        *(uint32_u *)&shadow_1[4] = 0;
        *(uint32_u *)shadow_1 = (this->f0x178_32 >> 2) & 1;
        v36 = *(uint64_u *)(v35->f0x0_64 + 536);
        ((fn_t)v36)(v35, sub_1403a9c70(v35, *(uint64_u *)&g_14250b8b8, 0), shadow_1, 0) /* likely */;
        v37 = this->f0x108_32;
        if (v37 >= 1) {
            if (*(uint32_u *)&shadow_1[4] == 0) {
                if (v37 >= 2) {
                    v38 = this->f0x100_64 + 104;
                    v39 = *(uint32_u *)v38;
                    if (((uint8_t)v39 & 2) == 0 && (((uint8_t)v39 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                        *(uint32_u *)v38 = v39 | 1;
                    }
                }
            } else {
                v40 = this->f0x100_64 + 32;
                v41 = *(uint32_u *)v40;
                if (((uint8_t)v41 & 2) == 0 && (((uint8_t)v41 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                    *(uint32_u *)v40 = v41 | 1;
                }
            }
        }
        *(uint64_u *)local_30 = 0;
        v42 = local_38;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
        }
    }
    *(uint64_u *)local_20 = 0;
    v43 = local_28;
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
    }
    return;
}

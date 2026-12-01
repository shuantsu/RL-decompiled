/* class_141eb1810::vf78 @ 0x140f32ab0
 * name: class_141eb1810::vf78 (vtable); C name class_141eb1810__vf78
 * 1067 bytes, 56 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f32af4 sub_1403ad9a0
 *   0x140f32b00 sub_1403ae6f0
 *   0x140f32b41 sub_140300bd0
 *   0x140f32bf8 sub_140f4bee0
 *   0x140f32c52 sub_1402d7bd0
 *   0x140f32c77 sub_140324c10
 *   0x140f32cd7 sub_1403ad9a0
 *   0x140f32ce3 sub_1403ae6f0
 *   0x140f32d5b sub_140324c10
 *   0x140f32d69 sub_140330b40
 *   0x140f32d77 sub_1402eb670
 *   0x140f32dc3 sub_1403a6150
 *   0x140f32dd7 sub_1402e59e0
 *   0x140f32e1a sub_1402fee70
 *   0x140f32e2f sub_1402e9ce0
 *   0x140f32eb5 (indirect)
 *   0x140f32ec4 sub_140324820
 * structure: 33 ifs, 0 switches, 7 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141eb1810 (slot 78, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 78 of 0x141eb1810 vtable_141eb1810 [code]
 *   slot 78 of 0x141eb1a88 vtable_141eb1a88 [code]
 * interface:
 *   signature: void class_141eb1810__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb1810; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_32, f0x74_32, f0x80_32, f0xac_32, f0xb8_64, f0xc0_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f32ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f32ab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_32) == 88, "");

struct s_140f32ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f32ab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_33) == 136, "");

struct s_140f32ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f32ab0_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f32ab0_35 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_34) == 100, "");

struct s_140f32ab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f32ab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_35) == 136, "");

struct s_140f32ab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_36) == 24, "");

struct s_140f32ab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f32ab0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_37) == 88, "");

struct s_140f32ab0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f32ab0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_38) == 136, "");

struct s_140f32ab0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_39) == 100, "");

struct s_140f32ab0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_40) == 8, "");

struct s_140f32ab0_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ab0_41) == 20, "");

// 0x140f32ab0 class_141eb1810__vf78 (1067 bytes)
// likely: that there is no result (heuristic)
void class_141eb1810__vf78(struct class_141eb1810 *this)
{
    uint64_t v1, v2, v7, v15, v18, v20, v22, v25, v27, v31, v36, v37, v38;
    void *v3, *v5, *v6, *v10, *v11, *v26, *v40;
    int32_t v4, v8, v17, v19, v21, v28, v35, v39;
    uint32_t v9, v32, v34;
    struct s_140f32ab0_33 *v12;
    struct s_140f32ab0_34 *v13, *v14;
    struct s_140f32ab0_35 *v16;
    struct s_140f32ab0_36 *v23;
    struct s_140f32ab0_38 *v24;
    struct s_140f32ab0_39 *v29;
    struct s_140f32ab0_40 *v30;
    struct s_140f32ab0_41 *v33;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    local_78 = 0;
    shadow_2 = 0;
    *(uint64_u *)local_70 = 0;
    v1 = *(uint64_u *)&g_142471e78;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    *(uint64_u *)local_68 = v1;
    *(uint32_u *)local_60 = 0xffffffff;
    local_58 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(local_68);
    v2 = local_58;
    v3 = *(ptr_u *)local_68;
    v4 = *(uint32_u *)local_60;
    v5 = *(ptr_u *)&g_1424f1f60;
    v6 = *(ptr_u *)&g_142471e78;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = NULL;
    for (;;) {
        if (v4 < 0) break;
        if (v4 >= *(int32_u *)&g_1424f1f68) break;
        v11 = (void *)this->f0x60_64;
        if (v11 != NULL) {
            v12 = *(ptr_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 80);
            if (v12 == NULL) goto L_b28;
            while (v12 != v11) {
                v12 = (struct s_140f32ab0_33 *)v12->f0x80_64;
                if (v12 == NULL) goto L_b28;
            }
        }
        v13 = *(ptr_u *)(v5 + ((int64_t)v4 << 3));
        if (!((v13->f0x10_32 >> 25) & 1)) {
            if (v13 != NULL) {
                v14 = v13;
                for (;;) {
                    if (((uint64_t)v14->f0x10_32 & 0x600) != 0) goto L_b28;
                    v14 = (struct s_140f32ab0_34 *)v14->f0x40_64;
                    if (v14 == NULL) {
                        v15 = sub_140f4bee0();
                        if (v15 == 0) break;
                        v16 = (struct s_140f32ab0_35 *)v13->f0x50_64;
                        if (v16 == NULL) {
                            v13 = NULL;
                            break;
                        }
                        for (;;) {
                            if ((uint64_t)v16 == v15) goto break_b23;
                            v16 = (struct s_140f32ab0_35 *)v16->f0x80_64;
                            if (v16 == NULL) {
                                v13 = NULL;
                                goto break_b23;
                            }
                        }
                    }
                }
            }
        break_b23:
            v17 = v13->f0x60_32;
            shadow_1 = (int32_t)v7 >= v17 ? (uint32_t)v7 : (uint32_t)v17;
            v18 = v8;
            v19 = v8 + 1;
            *(uint32_u *)local_70 = v19;
            if (v19 <= (int32_t)v9) {
                *(ptr_u *)(v10 + (v18 << 3)) = v13;
                v5 = *(ptr_u *)&g_1424f1f60;
                v6 = *(ptr_u *)&g_142471e78;
                v7 = shadow_1;
                v8 = v19;
            } else {
                v20 = sub_1402d7bd0((uint32_t)v19, v9, 8);
                v9 = v20;
                *(uint32_u *)&local_70[4] = v20;
                if (v10 != NULL || (int32_t)v20 >= 1) {
                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v20 << 3), 8) /* likely */;
                    local_78 = (uint64_t)v10;
                    *(ptr_u *)(v10 + (v18 << 3)) = v13;
                    v5 = *(ptr_u *)&g_1424f1f60;
                    v6 = *(ptr_u *)&g_142471e78;
                    v7 = shadow_1;
                    v8 = v19;
                } else {
                    *(ptr_u *)(v10 + (v18 << 3)) = v13;
                    v5 = *(ptr_u *)&g_1424f1f60;
                    v6 = *(ptr_u *)&g_142471e78;
                    v7 = shadow_1;
                    v8 = v19;
                }
            }
        }
        for (;;) {
        L_b28:
            v21 = v4 + 1;
            if (v21 >= *(int32_u *)&g_1424f1f68) {
                v4 = v21;
                this = (struct class_141eb1810 *)shadow_0;
                break;
            }
            v22 = (int64_t)v21 << 3;
            v23 = *(ptr_u *)(v5 + v22);
            if (v23 == NULL || (v23->f0x10_64 & v2) != 0) {
                v4 = v21;
                continue;
            }
            if (v6 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 != v6 && v3 != NULL) {
                v24 = *(ptr_u *)(*(uint64_u *)(v5 + v22) + 80);
                if (v24 == NULL) {
                    v4 = v21;
                    continue;
                }
                while (v24 != v3) {
                    v24 = (struct s_140f32ab0_38 *)v24->f0x80_64;
                    if (v24 == NULL) {
                        v4 = v21;
                        goto L_b28;
                    }
                }
            }
            v4 = v21;
            this = (struct class_141eb1810 *)shadow_0;
            break;
        }
    }
    shadow_2 = v8;
    this->f0x70_32 = 0;
    if (this->f0x74_32 != 0) {
        this->f0x74_32 = 0;
        v25 = this->f0x68_64;
        if (v25 != 0) {
            this->f0x68_64 = sub_140324c10(v25, 0, 8) /* likely */;
        }
    }
    sub_140330b40((void *)this + 104, (uint32_t)(v7 + 1));
    v26 = (void *)this + 120;
    sub_1402eb670(v26, 0);
    if (v8 >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(v10 + v27);
            *(ptr_u *)(this->f0x68_64 + ((int64_t)(int32_t)v29->f0x60_32 << 3)) = v29;
            if (v29->f0x38_32 == -1) {
                v30 = (struct s_140f32ab0_40 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
            } else {
                v30 = (void *)v29 + 72;
            }
            v31 = v30->f0x0_64;
            v32 = v29->f0x60_32;
            sub_1402e59e0(v26, local_68);
            v33 = *(ptr_u *)local_60;
            if (v33 != NULL) {
                v33->f0x0_64 = v31;
                v33->f0x8_32 = v32;
                v33->f0xc_32 = 0xffffffff;
            }
            shadow_1 = *(uint32_u *)local_68;
            v34 = v33->f0x0_32;
            if ((uint8_t)sub_1402fee70(v26, v34, v33, &shadow_1, 0) != 0) goto continue_b52;
            if ((uint32_t)sub_1402e9ce0(v26, this->f0x80_32 - this->f0xac_32, 0) == 0) {
                v35 = (this->f0xc0_32 - 1) & v34;
                v33->f0x10_32 = v35;
                v36 = this->f0xb8_64;
                v37 = (uint64_t)this + 176;
                v33->f0xc_32 = *(uint32_u *)(((v36 == 0 ? v37 : 0) | v36) + ((((int64_t)(int32_t)this->f0xc0_32 - 1) & v35) << 2));
                v38 = this->f0xb8_64;
                *(uint32_u *)(((v38 == 0 ? v37 : 0) | v38) + ((((int64_t)(int32_t)this->f0xc0_32 - 1) & v35) << 2)) = shadow_1;
            }
        continue_b52:
            v39 = v28 + 1;
            v27 = v27 + 8;
            v28 = v39;
        } while (v28 < (int32_t)shadow_2);
    }
    v40 = (void *)shadow_0;
    VCALL(v40, 58)(v40, 1, 0) /* likely */;
    if (v10 != NULL) {
        sub_140324820(v10) /* likely */;
    }
    return;
}

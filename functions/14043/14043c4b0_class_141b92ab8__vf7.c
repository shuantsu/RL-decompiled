/* class_141b92ab8::vf7 @ 0x14043c4b0
 * name: class_141b92ab8::vf7 (vtable); C name class_141b92ab8__vf7
 * 1088 bytes, 58 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043c4fb (indirect)
 *   0x14043c521 sub_1405b61e0
 *   0x14043c52d sub_1405ba710
 *   0x14043c56c (indirect)
 *   0x14043c5df (indirect)
 *   0x14043c5e5 GetOutermost
 *   0x14043c60a sub_1403a6150
 *   0x14043c639 sub_1403a6150
 *   0x14043c64f (indirect)
 *   0x14043c660 (indirect)
 *   0x14043c674 sub_140319400
 *   0x14043c68f sub_140316c20
 *   0x14043c6bd sub_140324c10
 *   0x14043c6de memcpy (import)
 *   0x14043c6ec sub_1403ad960
 *   0x14043c6f9 sub_14038f7b0
 *   0x14043c72c (indirect)
 *   0x14043c73e (indirect)
 *   0x14043c74f sub_140324820
 *   0x14043c76e sub_1403a6150
 *   0x14043c7b5 sub_140324c10
 *   0x14043c7d6 memcpy (import)
 *   0x14043c7e4 sub_1403ad960
 *   0x14043c812 sub_1403963c0
 *   0x14043c825 sub_140324820
 *   0x14043c83f sub_140324820
 *   0x14043c868 (indirect)
 *   0x14043c889 (indirect)
 *   0x14043c8ab (indirect)
 *   0x14043c8c2 (indirect)
 *   0x14043c8cf __security_check_cookie
 * structure: 32 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b92bb0 u"Object %s exceeds %i outers in chain, unable to save in rewi..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141b92ab8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141b92ab8 vtable_141b92ab8 [code]
 * interface:
 *   signature: i64@rax class_141b92ab8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x140436536, through class_141b92ab8::vf7
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x1404366ab, through class_141b92ab8::vf7
 */
struct class_141b92ab8; /* likely: a class, its layout is in types.h */

struct s_14043c4b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64; /* struct s_14043c4b0_32 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_14043c4b0_33 * */
            uint8_t _pad_0x58[115];
            uint8_t f0xcb_8;
            uint8_t _pad_0xcc[44];
            uint8_t f0xf8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c4b0_32) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14043c4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14043c4b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c4b0_33) == 136, "");

struct s_14043c4b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c4b0_34) == 8, "");

struct s_14043c4b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c4b0_35) == 60, "");

struct s_14043c4b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c4b0_36) == 8, "");

struct s_14043c4b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c4b0_37) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14043c4b0 class_141b92ab8__vf7 (1088 bytes)
// likely: the result (heuristic)
struct class_141b92ab8 *class_141b92ab8__vf7(struct class_141b92ab8 *this, void *a2)
{
    struct s_14043c4b0_32 *v1, *v2, *v5, *v9, *v17, *v20, *v26;
    void *v3, *v11, *v13;
    struct s_14043c4b0_33 *v4, *v14;
    uint64_t v6, v12, v15, v19, v23, v28, v31, v32, v34;
    struct s_14043c4b0_35 *v7;
    struct s_14043c4b0_36 *v8;
    struct s_14043c4b0_37 *v10;
    int32_t v16, v29, v33, v35, v36;
    uint8_t v18, v21, v25;
    uint32_t v22, v27, v30;
    struct s_14043c4b0_34 *v24;
    uint8_t local_b8;
    uint8_t local_b7;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_5f[39];

    local_90 = 0;
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
            v2 = *(ptr_u *)a2;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1424f7ea8;
                if (v3 == NULL) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v3 = *(ptr_u *)&g_1424f7ea8;
                    if (v3 == NULL) goto L_b12;
                }
                v4 = (struct s_14043c4b0_33 *)v2->f0x50_64;
                if (v4 == NULL) goto L_b8;
                while (v4 != v3) {
                    v4 = (struct s_14043c4b0_33 *)v4->f0x80_64;
                    if (v4 == NULL) goto L_b8;
                }
            L_b12:
                v5 = *(ptr_u *)a2;
                v6 = v5->f0x10_64;
                if (!((v6 >> 25) & 1)) {
                    while (v5 != NULL) {
                        if (((uint64_t)v5->f0x10_32 & 0x600) != 0) goto L_b8;
                        v5 = (struct s_14043c4b0_32 *)v5->f0x40_64;
                    }
                    if (!((v6 >> 46) & 1)) {
                        local_b7 = 1;
                        this->vt->vf1(this, &local_b7, 1) /* likely */;
                        v7 = (struct s_14043c4b0_35 *)GetOutermost(*(uint64_u *)a2);
                        if (v7->f0x38_32 == -1) {
                            v8 = (struct s_14043c4b0_36 *)sub_1403a6150(&local_90, u"<uninitialized>", 1);
                        } else {
                            v8 = (void *)v7 + 72;
                        }
                        local_88 = v8->f0x0_64;
                        v9 = *(ptr_u *)a2;
                        if (v9->f0x38_32 == -1) {
                            v10 = (struct s_14043c4b0_37 *)sub_1403a6150(&local_a0, u"<uninitialized>", 1);
                        } else {
                            v10 = (void *)v9 + 72;
                        }
                        local_b0 = v10->f0x0_64;
                        v11 = (void *)this->vt->vf8(this, &local_88) /* likely */;
                        VCALL(v11, 8)(v11, &local_b0) /* likely */;
                        v12 = *(uint64_u *)a2;
                        v13 = (void *)this + 208;
                        if (*(uint32_u *)sub_140319400(v13, &local_90, v12) != -1) {
                            return this;
                        }
                        sub_140316c20(v13, v12, 0);
                        v14 = *(ptr_u *)(*(uint64_u *)a2 + 80);
                        if (v14 != NULL) {
                            sub_1403ad960(v14, &local_a0, 0);
                        } else {
                            local_a0 = 0;
                            *(uint32_u *)local_98 = 5;
                            *(uint32_u *)&local_98[4] = 5;
                            v15 = sub_140324c10(v14, 10, 8) /* likely */;
                            local_a0 = v15;
                            v16 = *(uint32_u *)local_98;
                            if (v16 != 0) {
                                memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                            }
                        }
                        sub_14038f7b0(this, &local_a0);
                        v17 = *(ptr_u *)a2;
                        if ((v17->f0xf8_8 & 1) == 0 || v17->f0xcb_8 != 0) {
                            v18 = 1;
                        } else {
                            v18 = 0;
                        }
                        local_b8 = v18;
                        this->vt->vf1(this, &local_b8, 1) /* likely */;
                        if (local_b8 != 0) {
                            VCALL(v17, 13)(v17, this) /* likely */;
                        }
                        *(uint64_u *)local_98 = 0;
                        v19 = local_a0;
                        if (v19 != 0) {
                            sub_140324820(v19) /* likely */;
                        }
                        return this;
                    }
                }
            }
        L_b8:
            local_b7 = 0;
            this->vt->vf1(this, &local_b7, 1) /* likely */;
            local_b8 = 0;
            v20 = *(ptr_u *)a2;
            v21 = 0;
            v22 = 0;
            v23 = local_a0;
            while (v20 != NULL) {
                if (v20->f0x38_32 == -1) {
                    v24 = (struct s_14043c4b0_34 *)sub_1403a6150(&local_a0, u"<uninitialized>", 1);
                    v21 = local_b8;
                } else {
                    v24 = (void *)v20 + 72;
                }
                *(uint64_u *)(local_5f + ((uint64_t)v21 << 3) - 25) = v24->f0x0_64;
                v25 = v21 + 1;
                local_b8 = v25;
                if (v25 < 8) {
                    v21 = v25;
                    goto continue_b51;
                }
                v26 = *(ptr_u *)a2;
                if (v26 != NULL) {
                    sub_1403ad960(v26, &local_b0, 0);
                    v27 = *(uint32_u *)local_a8;
                } else {
                    local_b0 = 0;
                    *(uint32_u *)local_a8 = 5;
                    *(uint32_u *)&local_a8[4] = 5;
                    v28 = sub_140324c10(v26, 10, 8) /* likely */;
                    local_b0 = v28;
                    v29 = *(uint32_u *)local_a8;
                    if (v29 == 0) {
                        v27 = v29;
                    } else {
                        memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                        v27 = *(uint32_u *)local_a8;
                    }
                }
                v30 = v22 | 2;
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Object %s exceeds %i outers in chain, unable to save in rewind point", v27 != 0 ? local_b0 : (uint64_t)&g_141a682c0, 8) /* likely */;
                *(uint64_u *)local_a8 = 0;
                v31 = local_b0;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                    local_b0 = 0;
                }
                if (((uint8_t)v30 & 1) == 0) {
                    v22 = v30;
                } else {
                    v22 = v30 & 0xfffffffe;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                        v23 = 0;
                    }
                }
                v21 = local_b8;
            continue_b51:
                v20 = (struct s_14043c4b0_32 *)v20->f0x40_64;
            }
            this->vt->vf1(this, &local_b8, 1) /* likely */;
            v32 = local_b8;
            v33 = v32 - 1;
            if (v33 < 0) {
                return this;
            }
            v34 = (uint64_t)local_5f + (v32 << 3) - 33;
            v35 = v33;
            do {
                this->vt->vf8(this, v34) /* likely */;
                v36 = v35 - 1;
                v34 = v34 - 8;
                v35 = v36;
            } while (v35 > -1);
            return this;
        }
    }
    local_b7 = 0;
    this->vt->vf1(this, &local_b7, 1) /* likely */;
    local_b8 = 0;
    this->vt->vf1(this, &local_b8, 1) /* likely */;
    return this;
}

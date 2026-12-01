/* class_141cbcb38::vf18 @ 0x14088d2b0
 * name: class_141cbcb38::vf18 (vtable); C name class_141cbcb38__vf18
 * 774 bytes, 32 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088d2f5 sub_1403378d0
 *   0x14088d317 sub_1403378d0
 *   0x14088d33b sub_1403378d0
 *   0x14088d37a sub_140324c10
 *   0x14088d39b memcpy (import)
 *   0x14088d3c7 sub_140324c10
 *   0x14088d3e8 memcpy (import)
 *   0x14088d3f7 sub_1403c4d50
 *   0x14088d43d sub_140324c10
 *   0x14088d45e memcpy (import)
 *   0x14088d48a sub_140324c10
 *   0x14088d4ab memcpy (import)
 *   0x14088d4ba sub_1403c4d50
 *   0x14088d4e1 sub_140396190
 *   0x14088d4ed sub_140311750
 *   0x14088d4fc sub_140398300
 *   0x14088d510 sub_1403e43f0
 *   0x14088d523 sub_140324820
 *   0x14088d539 sub_140324820
 *   0x14088d54f sub_140324820
 *   0x14088d565 sub_140324820
 *   0x14088d578 (indirect)
 *   0x14088d584 sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 18 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb13a8 u"UnrealEd"
 *   0x141cb13c0 "ActorFactoryNotForUseByKismetF"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cbcb38 (slot 18, overrides sub_14088dcd0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141cbcb38 vtable_141cbcb38 [code]
 *   slot 18 of 0x141cbce90 vtable_141cbce90 [code]
 * interface:
 *   signature: void class_141cbcb38__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbcb38; /* likely: a class, its layout is in types.h; fields used here: f0x180_64 */

struct s_14088d2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088d2b0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d2b0_32) == 152, "");

struct s_14088d2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d2b0_33) == 60, "");

struct s_14088d2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d2b0_34) == 152, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088d2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d2b0_35) == 249, "");

struct s_14088d2b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d2b0_36) == 249, "");

struct s_14088d2b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d2b0_37) == 8, "");

// 0x14088d2b0 class_141cbcb38__vf18 (774 bytes)
// likely: that there is no result (heuristic)
void class_141cbcb38__vf18(struct class_141cbcb38 *this)
{
    struct s_14088d2b0_32 *v1;
    struct s_14088d2b0_34 *v2;
    struct s_1403378d0_0 *v3;
    struct s_1403378d0_0 *v4;
    struct s_14088d2b0_33 *v5, *v12;
    uint32_t v6;
    uint64_t v7, v9, v11, v13, v15, v17, v18, v19, v20;
    int32_t v8, v10, v14, v16;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14088d2b0_32 *)this->f0x180_64;
    if (v1 != NULL) {
        if (v1->f0x90_64 != 0) {
            v2 = (struct s_14088d2b0_34 *)sub_1403378d0(v1->f0x50_64, 0);
            v3 = *(ptr_u *)(this->f0x180_64 + 144);
            if ((uint64_t)v3 == v2->f0x90_64) {
                if ((*(uint8_t *)(sub_1403378d0(v3, 0) + 248) & 8) != 0) {
                    v4 = *(ptr_u *)(this->f0x180_64 + 96);
                    if (v4 != NULL) {
                        if ((*(uint8_t *)(sub_1403378d0(v4, 0) + 248) & 8) == 0) goto L_b31;
                    }
                    v5 = *(ptr_u *)(this->f0x180_64 + 80);
                    if (v5 != NULL) {
                        if (v5->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v5 + 72, &local_58);
                            v6 = *(uint32_u *)local_50;
                        } else {
                            local_58 = 0;
                            *(uint32_u *)local_50 = 16;
                            *(uint32_u *)&local_50[4] = 16;
                            v7 = sub_140324c10(0, 32, 8) /* likely */;
                            local_58 = v7;
                            v8 = *(uint32_u *)local_50;
                            if (v8 == 0) {
                                v6 = v8;
                            } else {
                                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                                v6 = *(uint32_u *)local_50;
                            }
                        }
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 5;
                        *(uint32_u *)&local_50[4] = 5;
                        v9 = sub_140324c10(v5, 10, 8) /* likely */;
                        local_58 = v9;
                        v10 = *(uint32_u *)local_50;
                        if (v10 == 0) {
                            v6 = v10;
                        } else {
                            memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                            v6 = *(uint32_u *)local_50;
                        }
                    }
                    v11 = v6 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v12 = *(ptr_u *)(this->f0x180_64 + 80);
                    if (v12 != NULL) {
                        if (v12->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v12 + 72, &local_68);
                        } else {
                            local_68 = 0;
                            *(uint32_u *)local_60 = 16;
                            *(uint32_u *)&local_60[4] = 16;
                            v13 = sub_140324c10(0, 32, 8) /* likely */;
                            local_68 = v13;
                            v14 = *(uint32_u *)local_60;
                            if (v14 != 0) {
                                memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                            }
                        }
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 5;
                        *(uint32_u *)&local_60[4] = 5;
                        v15 = sub_140324c10(v12, 10, 8) /* likely */;
                        local_68 = v15;
                        v16 = *(uint32_u *)local_60;
                        if (v16 != 0) {
                            memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                        }
                    }
                    sub_140398300(&local_48, sub_140311750(*(uint64_u *)sub_140396190(&local_38, "ActorFactoryNotForUseByKismetF", u"UnrealEd", 0)), v11) /* likely */;
                    sub_1403e43f0(0, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_40 = 0;
                    v17 = local_48;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                        local_48 = 0;
                    }
                    local_30 = 0;
                    v18 = local_38;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                        local_38 = 0;
                    }
                    *(uint64_u *)local_60 = 0;
                    v19 = local_68;
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                        local_68 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                    v20 = local_58;
                    if (v20 == 0) {
                        this->f0x180_64 = 0;
                    } else {
                        sub_140324820(v20) /* likely */;
                        this->f0x180_64 = 0;
                    }
                }
            }
        }
    }
L_b31:
    this->vt->vf104_DumpTempAllocsToFile(this) /* likely */;
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */; return;
}

/* class_141b8be28::vf8 @ 0x1404b8270
 * name: class_141b8be28::vf8 (vtable); C name class_141b8be28__vf8
 * 986 bytes, 50 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c29b0
 * calls:
 *   0x1404b8294 sub_1403b2430
 *   0x1404b829f (indirect)
 *   0x1404b8344 sub_140324c10
 *   0x1404b8365 memcpy (import)
 *   0x1404b8374 sub_1403c4d50
 *   0x1404b83ad sub_1403b9c30
 *   0x1404b83d3 sub_14038f5c0
 *   0x1404b8444 class_141b5e8a8::class_141b5e8a8
 *   0x1404b846b sub_1403ad9a0
 *   0x1404b8477 sub_1403ae6f0
 *   0x1404b8499 sub_1403ad9a0
 *   0x1404b84a5 sub_1403ae6f0
 *   0x1404b84b7 sub_14033a060
 *   0x1404b84f2 sub_140324820
 *   0x1404b850e sub_1403ab3f0
 *   0x1404b8549 sub_140324c10
 *   0x1404b856a memcpy (import)
 *   0x1404b8578 sub_1403ab3f0
 *   0x1404b8594 sub_1403ab3f0
 *   0x1404b85c3 sub_140396550
 *   0x1404b85d6 sub_140324820
 *   0x1404b85ec sub_140324820
 *   0x1404b8602 sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 26 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba8f52 u"LightFunction"
 *   0x141ba9450 u"Invalid LightFunction detected for %s: %s.  Replacing existi..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5428 g_1424f5428 read|write 8
 * class: class_141b8be28 (slot 8, overrides sub_1403b2430; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 8 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 8 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 8 of 0x141bff0d8 vtable_141bff0d8 [code]
 * interface:
 *   signature: void class_141b8be28__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x158_64, f0x160_32, f0x175_8 */

struct s_1404b8270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1404b8270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8270_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404b8270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404b8270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8270_33) == 136, "");

struct s_1404b8270_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8270_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b8270 class_141b8be28__vf8 (986 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf8(struct class_141b8be28 *this)
{
    uint8_t v1;
    struct s_1404b8270_32 *v2, *v4, *v8, *v9, *v18;
    struct class_141b8be28 *v3;
    uint32_t v5, v19;
    uint64_t v6, v16, v17, v20, v22, v24, v25, v26, v27;
    int32_t v7, v21;
    void *v10, *v13, *v14;
    struct class_141b5e8a8 *v11;
    struct class_141b5e8a8 *v12;
    struct s_1404b8270_33 *v15;
    struct s_1404b8270_34 *v23;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b2430(this);
    v1 = (uint8_t)this->vt->vf96(this) /* likely */;
    if (v1 == 3 || ((v1 - 5) & 0xfd) == 0) {
        this->f0x160_32 = this->f0x160_32 & 0xfffffdff;
        this->f0x175_8 = 0;
    }
    if (this->f0x175_8 == 2) {
        this->f0x175_8 = 1;
    }
    v2 = (struct s_1404b8270_32 *)this->f0x158_64;
    if (v2 != NULL) {
        if (v2->f0x40_64 != (uint64_t)this && !((this->f0x10_32 >> 25) & 1)) {
            v3 = this;
            while (((uint64_t)v3->f0x10_32 & 0x600) == 0) {
                v3 = (struct class_141b8be28 *)v3->f0x40_64;
                if (v3 == NULL) {
                    v4 = (struct s_1404b8270_32 *)this->f0x158_64;
                    if (v4->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v4 + 72, &local_68);
                        v5 = *(uint32_u *)local_60;
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v6 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v6;
                        v7 = *(uint32_u *)local_60;
                        if (v7 == 0) {
                            v5 = v7;
                        } else {
                            memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                            v5 = *(uint32_u *)local_60;
                        }
                    }
                    v8 = (struct s_1404b8270_32 *)this->f0x158_64;
                    v9 = (struct s_1404b8270_32 *)sub_1403b9c30(v8, __noarg, this, v5 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0xffffffffffffffff, 0, 0);
                    if (v9 != NULL) {
                        v10 = *(ptr_u *)&g_1424f5428;
                        if (v10 == NULL) {
                            v11 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                            shadow_0 = (uint64_t)v11;
                            if (v11 == NULL) {
                                v12 = NULL;
                            } else {
                                v12 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v11, 0, 120, 0, 0, u"LightFunction", u"Engine", u"Engine", 0x408408400004000, class_141bacb30__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                            }
                            *(ptr_u *)&g_1424f5428 = v12;
                            v13 = *(ptr_u *)&g_142471e78;
                            if (v13 == NULL) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v13 = *(ptr_u *)&g_142471e78;
                                v12 = *(ptr_u *)&g_1424f5428;
                            }
                            if (v13 != NULL) {
                                v14 = v13;
                            } else {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v14 = *(ptr_u *)&g_142471e78;
                            }
                            sub_14033a060(v14, v12, v13);
                            v10 = *(ptr_u *)&g_1424f5428;
                            if (v10 == NULL) goto L_b30;
                        }
                        v15 = (struct s_1404b8270_33 *)v9->f0x50_64;
                        if (v15 == NULL) {
                            v9 = NULL;
                        } else {
                            while (v15 != v10) {
                                v15 = (struct s_1404b8270_33 *)v15->f0x80_64;
                                if (v15 == NULL) {
                                    v9 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                L_b30:
                    *(uint64_u *)local_60 = 0;
                    v16 = local_68;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        local_68 = 0;
                    }
                    if (v9 == NULL) break;
                    sub_1403ab3f0(v9, &local_48, 0);
                    v17 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                    v18 = (struct s_1404b8270_32 *)this->f0x158_64;
                    if (v18 != NULL) {
                        sub_1403ab3f0(v18, &local_58, 0);
                        v19 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 5;
                        *(uint32_u *)&local_50[4] = 5;
                        v20 = sub_140324c10(v18, 10, 8) /* likely */;
                        local_58 = v20;
                        v21 = *(uint32_u *)local_50;
                        if (v21 == 0) {
                            v19 = v21;
                        } else {
                            memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
                            v19 = *(uint32_u *)local_50;
                        }
                    }
                    v22 = v19 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v23 = (struct s_1404b8270_34 *)sub_1403ab3f0(this, &local_38, 0);
                    if (v23->f0x8_32 == 0) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = v23->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Invalid LightFunction detected for %s: %s.  Replacing existing value with fresh copy %s", v24, v22, v17) /* likely */;
                    local_30 = 0;
                    v25 = local_38;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                        local_38 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                    v26 = local_58;
                    if (v26 != 0) {
                        sub_140324820(v26) /* likely */;
                        local_58 = 0;
                    }
                    *(uint64_u *)local_40 = 0;
                    v27 = local_48;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                    }
                    this->f0x158_64 = (uint64_t)v9;
                    break;
                }
            }
        }
    }
    if ((this->f0x160_32 & 0x400) != 0) {
        this->f0x158_64 = 0;
    }
    this->vt->vf99(this) /* likely */; return;
}

/* class_141b8e7e0::vf8 @ 0x1404ea230
 * name: class_141b8e7e0::vf8 (vtable); C name class_141b8e7e0__vf8
 * 958 bytes, 57 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ea257 class_141b8deb0::vf8
 *   0x1404ea2ce sub_1403ad960
 *   0x1404ea2f9 sub_140396550
 *   0x1404ea30c sub_140324820
 *   0x1404ea338 (indirect)
 *   0x1404ea344 (indirect)
 *   0x1404ea386 sub_1404c9770
 *   0x1404ea3ca (indirect)
 *   0x1404ea3f3 (indirect)
 *   0x1404ea41a sub_140300220
 *   0x1404ea446 sub_1403029c0
 *   0x1404ea45c sub_140300220
 *   0x1404ea481 sub_140300650
 *   0x1404ea4a4 sub_140300650
 *   0x1404ea4ce void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404ea4d7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404ea531 sub_1402ed320
 *   0x1404ea569 (indirect)
 *   0x1404ea58e sub_1404fcc60
 *   0x1404ea5b9 (indirect)
 * structure: 28 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1ae0 u"Force this material to recompile because a function it depen..."
 *   0x141bb1ba0 u"%s needs to be resaved, because a function it depends on has..."
 *   0x141bb1c70 u"bKeepAllMaterialQualityLevelsLoaded"
 *   0x141bb1cb8 u"Engine.Engine"
 *   0x141bb1cf0 u"bKeepAllMaterialQualityLevelsLoaded"
 *   0x141bb1d40 u"Engine.Engine"
 *   0x141bd2bc0 u"UpdateDistanceFieldPenumbraScaleCommand"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd2ba0 g_141bd2ba0 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c2a44 g_1422c2a44 read 4
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424f72b8 g_1424f72b8 read 4
 * class: class_141b8e7e0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 * interface:
 *   signature: i64@rax class_141b8e7e0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0xa0_8, f0x858_64, f0x860_32 */

struct s_1404ea230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea230_32) == 112, "");

struct s_1404ea230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea230_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ea230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea230_34) == 252, "");

struct s_1404ea230_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea230_35) == 20, "");

struct s_1404ea230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_632 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea230_36) == 16, "");

struct class_141bd2ba0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ea230_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea230_37) == 8, "");

// 0x1404ea230 class_141b8e7e0__vf8 (958 bytes)
// likely: the result (heuristic)
uint64_t class_141b8e7e0__vf8(struct class_141b8e7e0 *this)
{
    uint64_t v1, v3, v6, v7, v10, v11, v12, v25, v27, v29, v30;
    int32_t v2, v8;
    struct s_1404ea230_32 *v4;
    struct s_1404ea230_33 *v5;
    uint32_t v9, v15, v19, v21, v22;
    struct class_141b8e7e0 *v13;
    void *v14, *v24, *v28;
    struct s_1404ea230_34 *v16;
    uint128_t v17;
    struct s_1404ea230_35 *v18;
    struct class_141bd2ba0 *v20;
    bool v23;
    struct s_1404ea230_37 *v26, *v31, *v32;
    uint8_t local_68[16];
    uint32_t local_58;
    uint8_t local_50[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b8deb0__vf8((struct class_141b8deb0 *)this);
    if ((int32_t)this->f0x860_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + this->f0x858_64;
            v4 = *(ptr_u *)(v3 + 16);
            if (v4 != NULL && ((v4->f0x6c_32 ^ *(uint32_u *)(v3 + 12)) | (v4->f0x68_32 ^ *(uint32_u *)(v3 + 8)) | (v4->f0x64_32 ^ *(uint32_u *)(v3 + 4)) | (v4->f0x60_32 ^ *(uint32_u *)v3)) == 0) goto continue_b10;
            if ((*(uint32_u *)&g_1423b0ce0 & 0x2002) == 0) {
                this->vt->vf58(this, 1, u"Force this material to recompile because a function it depends on has been changed") /* likely */;
                this->vt->vf132(this) /* likely */;
                goto L_b13;
            }
            v5 = (struct s_1404ea230_33 *)sub_1403ad960(this, local_68, 0);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"%s needs to be resaved, because a function it depends on has been changed", v6) /* likely */;
            *(uint64_u *)&local_68[8] = 0;
            v7 = *(uint64_u *)local_68;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)local_68 = 0;
            }
        continue_b10:
            v8 = v2 + 1;
            v1 = v1 + 24;
            v2 = v8;
        } while (v2 < (int32_t)this->f0x860_32);
    }
L_b13:
    if (*(uint32_u *)&g_1424f72b8 == 0) {
        v9 = *(uint32_u *)&g_1423b0ce0;
        if (((uint8_t)v9 & 0x41) == 0) {
            if ((v9 & 0x2002) == 0) {
                if (*(uint32_u *)&g_1423b8e04 != 0) {
                    v10 = *(uint32_u *)&g_1422c2a44;
                    sub_1404c9770(this, v10, 0);
                } else {
                    v11 = *(uint32_u *)&g_1422c2a40;
                    sub_1404c9770(this, v11, 0);
                }
            }
        } else {
            v12 = 4;
            sub_1404c9770(this, v12, 0);
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e04 == 0 && !((this->f0x10_32 >> 25) & 1)) {
        v13 = this;
        while (((uint64_t)v13->f0x10_32 & 0x600) == 0) {
            v13 = (struct class_141b8e7e0 *)v13->f0x40_64;
            if (v13 == NULL) {
                this->vt->vf115_Bytes(this) /* likely */;
                break;
            }
        }
    }
    v14 = (void *)this + 2048;
    v15 = 0;
    do {
        v16 = *(ptr_u *)v14;
        if (v16 == NULL) goto continue_b40;
        v17 = this->vt->vf121(this) /* likely */;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            *(ptr_u *)local_68 = (void *)&g_141bd2ba0;
            *(ptr_u *)&local_68[8] = (void *)v16 + 248;
            local_58 = v17;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v16->f0xf8_32 = v17;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_68, &g_1424f6f60, 24);
            v18 = *(ptr_u *)&local_68[8];
            v19 = local_58 - (uint32_t)(uint64_t)v18;
            if (v19 > 23) {
                if (v18 != NULL) {
                    v18->f0x0_64 = (uint64_t)&g_141bd2ba0;
                    v18->f0x8_64 = (uint64_t)&v16->f0xf8_32;
                    v18->f0x10_32 = v17;
                }
            } else {
                if (v18 != NULL) {
                    v18->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v18->f0x8_32 = v19;
                }
                sub_1403029c0(local_68);
                v20 = *(ptr_u *)(sub_140300220(local_50, &g_1424f6f60, 24) + 8);
                if (v20 != NULL) {
                    v20->vt = (void *)&g_141bd2ba0;
                    v20->f0x8_64 = (uint64_t)&v16->f0xf8_32;
                    v20->f0x10_32 = v17;
                }
                sub_140300650(local_50);
            }
            sub_140300650(local_68);
        }
    continue_b40:
        v21 = v15 + 1;
        v14 = v14 + 8;
        v15 = v21;
    } while (v15 < 3);
    v22 = *(uint32_u *)&g_1423b8e00;
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        v23 = v22 != 0;
        if (v23) {
            if (!v23) goto L_b49;
            return v22 == 0;
        }
        v24 = (void *)u"Engine.Engine";
        v25 = (uint64_t)u"bKeepAllMaterialQualityLevelsLoaded";
    } else {
        v24 = (void *)u"Engine.Engine";
        v25 = (uint64_t)u"bKeepAllMaterialQualityLevelsLoaded";
    }
    shadow_0 = 1;
    v26 = (struct s_1404ea230_37 *)sub_1402ed320(*(uint64_u *)&g_1423b0d78, v24, v25, &shadow_0, &g_1423b9700);
    if (shadow_0 != 0) {
        if ((this->f0xa0_8 & 1) != 0) {
            return (uint64_t)v26;
        }
    }
L_b49:
    v27 = this->vt->vf112(this) /* likely */;
    v28 = (void *)this + 2032;
    v29 = 0;
    v26 = (struct s_1404ea230_37 *)v27;
    v30 = 2;
    for (;;) {
        v31 = *(ptr_u *)v28;
        if (v31 == NULL || v29 == (uint64_t)(int32_t)v27) goto continue_b55;
        sub_1404fcc60(v31);
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        v26 = *(ptr_u *)v28;
        *(uint128_u *)((void *)v26 + 152) = *(uint128_u *)local_68;
        v32 = *(ptr_u *)v28;
        if (v32 != NULL) {
            v26 = (struct s_1404ea230_37 *)VCALL(v32, 0)(v32, 1) /* likely */;
        }
        *(uint64_u *)v28 = 0;
    continue_b55:
        if (v30 == 1) {
            return (uint64_t)v26;
        }
        v28 = v28 + 8;
        v29 = v29 + 1;
        v30 = v30 - 1;
    }
}

/* class_141b8e7e0::vf91 @ 0x1404da130
 * name: class_141b8e7e0::vf91 (vtable); C name class_141b8e7e0__vf91
 * 1015 bytes, 48 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c30d0
 * calls:
 *   0x1404da18c sub_14038f5c0
 *   0x1404da1f6 class_141b5e8a8::class_141b5e8a8
 *   0x1404da21c sub_1403ad9a0
 *   0x1404da228 sub_1403ae6f0
 *   0x1404da23b sub_1404eef80
 *   0x1404da249 sub_14033a060
 *   0x1404da29d sub_14038f5c0
 *   0x1404da30a class_141b5e8a8::class_141b5e8a8
 *   0x1404da330 sub_1403ad9a0
 *   0x1404da33c sub_1403ae6f0
 *   0x1404da34f sub_1404f06a0
 *   0x1404da35d sub_14033a060
 *   0x1404da3a8 sub_14038f5c0
 *   0x1404da41d class_141b5e8a8::class_141b5e8a8
 *   0x1404da443 sub_1403ad9a0
 *   0x1404da44f sub_1403ae6f0
 *   0x1404da462 sub_1404ef5a0
 *   0x1404da470 sub_14033a060
 * structure: 26 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bb4c0a u"MaterialExpressionParameter"
 *   0x141bb6372 u"MaterialExpressionTextureSampleParameter"
 *   0x141bb7072 u"MaterialExpressionFontSampleParameter"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5828 g_1424f5828 read|write 8
 *   0x1424f59f8 g_1424f59f8 read|write 8
 *   0x1424f5b58 g_1424f5b58 read|write 8
 * class: class_141b8e7e0 (slot 91, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 91 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 91 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf91(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404da130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404da130_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[72];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da130_32) == 344, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404da130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404da130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da130_33) == 136, "");

// 0x1404da130 class_141b8e7e0__vf91 (1015 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf91(struct class_141b8e7e0 *this, uint64_t a2, void *a3)
{
    uint64_t v1, v6, v11, v16;
    int32_t v2, v19;
    struct s_1404da130_32 *v3;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    void *v7, *v12, *v17;
    struct s_1404da130_33 *v8, *v13, *v18;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    struct class_141b5e8a8 *v14;
    struct class_141b5e8a8 *v15;

    if ((int32_t)this->f0x840_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x838_64);
        if (*(uint64_u *)&g_1424f5828 == 0) {
            v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 224, 0, 0, u"MaterialExpressionParameter", u"Engine", u"Engine", 0x408408400004000, class_141bc7270__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424f5828 = v5;
            v6 = *(uint64_u *)&g_142471e78;
            if (v6 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(uint64_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f5828;
            }
            sub_14033a060(sub_1404eef80(), v5, v6);
        }
        v7 = *(ptr_u *)&g_1424f5828;
        if (v7 != NULL) {
            v8 = (struct s_1404da130_33 *)v3->f0x50_64;
            while (v8 != NULL) {
                if (v8 == v7) goto L_1404da4dc;
                v8 = (struct s_1404da130_33 *)v8->f0x80_64;
            }
            if (*(uint64_u *)&g_1424f59f8 == 0) {
                v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 344, 1, 0, u"MaterialExpressionTextureSampleParameter", u"Engine", u"Engine", 0x408408400004000, class_141bce930__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424f59f8 = v10;
                v11 = *(uint64_u *)&g_142471e78;
                if (v11 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v11 = *(uint64_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_1424f59f8;
                }
                sub_14033a060(sub_1404f06a0(), v10, v11);
            }
            v12 = *(ptr_u *)&g_1424f59f8;
            if (v12 != NULL) {
                v13 = (struct s_1404da130_33 *)v3->f0x50_64;
                while (v13 != NULL) {
                    if (v13 == v12) goto L_1404da4be;
                    v13 = (struct s_1404da130_33 *)v13->f0x80_64;
                }
                if (*(uint64_u *)&g_1424f5b58 == 0) {
                    v14 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v14, 0, 240, 0, 0, u"MaterialExpressionFontSampleParameter", u"Engine", u"Engine", 0x408408400004000, class_141bc1160__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile, v14) /* likely */;
                    }
                    *(ptr_u *)&g_1424f5b58 = v15;
                    v16 = *(uint64_u *)&g_142471e78;
                    if (v16 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v16 = *(uint64_u *)&g_142471e78;
                        v15 = *(ptr_u *)&g_1424f5b58;
                    }
                    sub_14033a060(sub_1404ef5a0(), v15, v16);
                }
                v17 = *(ptr_u *)&g_1424f5b58;
                if (v17 != NULL) {
                    v18 = (struct s_1404da130_33 *)v3->f0x50_64;
                    if (v18 == NULL) goto continue_b44;
                    while (v18 != v17) {
                        v18 = (struct s_1404da130_33 *)v18->f0x80_64;
                        if (v18 == NULL) goto continue_b44;
                    }
                }
                if (v3->f0xd0_64 != a2) goto continue_b44;
                *(uint64_u *)a3 = v3->f0xe8_64;
                return;
            }
        L_1404da4be:
            if (v3->f0x138_64 != a2) goto continue_b44;
            *(uint64_u *)a3 = v3->f0x150_64;
            return;
        }
    L_1404da4dc:
        if (v3 != NULL && v3->f0xc0_64 == a2) {
            *(uint64_u *)a3 = v3->f0xd8_64;
            return;
        }
    continue_b44:
        v19 = v2 + 1;
        v1 = v1 + 8;
        v2 = v19;
    } while (v2 < (int32_t)this->f0x840_32);
    return;
}

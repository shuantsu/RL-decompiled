/* class_141c34d00::vf130 @ 0x140601fd0
 * name: class_141c34d00::vf130 (vtable); C name class_141c34d00__vf130
 * 864 bytes, 50 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cabf0
 * calls:
 *   0x1406020ef sub_1405ef820
 *   0x140602145 sub_14038f5c0
 *   0x1406021a5 class_141b5e8a8::class_141b5e8a8
 *   0x1406021cc sub_1403ad9a0
 *   0x1406021d8 sub_1403ae6f0
 *   0x1406021eb sub_140600f00
 *   0x1406021f9 sub_14033a060
 *   0x1406022e6 sub_140324820
 * structure: 27 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c2bf0a u"AnimNodeAimOffset"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fa038 g_1424fa038 read|write 8
 * class: class_141c34d00 (slot 130, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 130 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 130 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141c34d00__vf130(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c34d00::vf113 at 0x1405f2b5c, through class_141c34d00::vf130
 * virtual caller (likely): class_141c34d00::vf113 at 0x1405f2b7a, through class_141c34d00::vf130
 * virtual caller (likely): class_141c34d00::vf18 at 0x1405fa247, through class_141c34d00::vf130
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_8 */

struct s_140601fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1405ef820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601fd0_32) == 672, "");

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_140601fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140601fd0_34 * */
    uint8_t _pad_0x58[240];
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601fd0_33) == 345, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140601fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140601fd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601fd0_34) == 136, "");

// 0x140601fd0 class_141c34d00__vf130 (864 bytes)
// likely: that there is no result (heuristic)
void class_141c34d00__vf130(struct class_141c34d00 *this)
{
    struct s_140601fd0_32 *v1;
    float v2, v3, v4, v5, v15, v16, v17, v18, v19;
    struct s_1405ef820_0 *v6;
    uint64_t v7, v12, v21;
    int32_t v8, v20;
    struct s_140601fd0_33 *v9;
    struct class_141b5e8a8 *v10;
    struct class_141b5e8a8 *v11;
    void *v13;
    struct s_140601fd0_34 *v14;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x158_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_140601fd0_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x148_f32;
    v3 = this->f0x14c_f32;
    v4 = this->f0x150_f32;
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        v2 = v4 + v2;
        if (!(v2 > 2.0f)) {
            if (-2.0f > v2) {
                v2 = v2 + 4.0f;
            }
        } else {
            v2 = v2 + -4.0f;
        }
    }
    v5 = this->f0x154_f32;
    if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
        v3 = v5 + v3;
        if (!(v3 > 2.0f)) {
            if (-2.0f > v3) {
                v3 = v3 + 4.0f;
            }
        } else {
            v3 = v3 + -4.0f;
        }
    }
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    v6 = (struct s_1405ef820_0 *)v1->f0x298_64;
    if (v6 != NULL) {
        sub_1405ef820(v6, &local_a8, 0);
        if (*(int32_u *)local_a0 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + local_a8);
                if (v9 == NULL) goto continue_b46;
                if (*(uint64_u *)&g_1424fa038 == 0) {
                    v10 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_0 = (uint64_t)v10;
                    if (v10 == NULL) {
                        v11 = NULL;
                    } else {
                        v11 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v10, 0, 432, 0, 0, u"AnimNodeAimOffset", u"Engine", u"Engine", 0x408408400004000, class_141c34d00__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fa038 = v11;
                    v12 = *(uint64_u *)&g_142471e78;
                    if (v12 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v12 = *(uint64_u *)&g_142471e78;
                        v11 = *(ptr_u *)&g_1424fa038;
                    }
                    sub_14033a060(sub_140600f00(), v11, v12);
                }
                v13 = *(ptr_u *)&g_1424fa038;
                if (v13 != NULL) {
                    v14 = (struct s_140601fd0_34 *)v9->f0x50_64;
                    if (v14 == NULL) goto continue_b46;
                    while (v14 != v13) {
                        v14 = (struct s_140601fd0_34 *)v14->f0x80_64;
                        if (v14 == NULL) goto continue_b46;
                    }
                }
                if ((void *)v9 == this || (v9->f0x158_8 & 8) == 0) goto continue_b46;
                v9->f0x148_f32 = v2;
                v9->f0x14c_f32 = v3;
                v15 = v9->f0x150_f32;
                if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
                    v16 = v15 + v2;
                    if (!(v16 > 2.0f)) {
                        if (-2.0f > v16) {
                            v16 = v16 + 4.0f;
                        }
                    } else {
                        v16 = v16 + -4.0f;
                    }
                    v9->f0x148_f32 = v16;
                }
                v17 = v9->f0x154_f32;
                if (!f32_unordered(v17, 0.0f) && !f32_lessgreater(v17, 0.0f)) goto continue_b46;
                v18 = v17 + v3;
                if (!(v18 > 2.0f)) {
                    if (!(-2.0f > v18)) {
                        v19 = v18;
                    } else {
                        v19 = v18 + 4.0f;
                    }
                } else {
                    v19 = v18 + -4.0f;
                }
                v9->f0x14c_f32 = v19;
            continue_b46:
                v20 = v8 + 1;
                v7 = v7 + 8;
                v8 = v20;
            } while (v8 < *(int32_u *)local_a0);
        }
    }
    *(uint64_u *)local_a0 = 0;
    v21 = local_a8;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}

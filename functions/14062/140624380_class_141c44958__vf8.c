/* class_141c44958::vf8 @ 0x140624380
 * name: class_141c44958::vf8 (vtable); C name class_141c44958__vf8
 * 820 bytes, 51 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062439d sub_1405c1700
 *   0x1406243be sub_140607720
 *   0x1406243c8 sub_140628610
 *   0x14062442b sub_14038f5c0
 *   0x1406244a0 class_141b5e8a8::class_141b5e8a8
 *   0x1406244c7 sub_1403ad9a0
 *   0x1406244d3 sub_1403ae6f0
 *   0x1406244e6 sub_1406281b0
 *   0x1406244f4 sub_14033a060
 *   0x140624527 sub_140629170
 *   0x140624582 sub_140608090
 *   0x1406245d0 sub_140324820
 *   0x1406245de sub_140607870
 *   0x140624638 sub_140608090
 *   0x140624677 sub_140324820
 * structure: 33 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c3edea u"AmbientSoundSplineMultiCue"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb348 g_1424fb348 read|write 8
 * class: class_141c44958 (slot 8, overrides sub_1405c1700; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c44958 vtable_141c44958 [code]
 *   slot 8 of 0x141c44ff8 vtable_141c44ff8 [code]
 *   slot 8 of 0x141c45698 vtable_141c45698 [code]
 * interface:
 *   signature: void class_141c44958__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c44958; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x278_64 */

struct s_140624380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140624380_33 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64; /* struct s_140624380_35 * */
    uint8_t _pad_0xa8[624];
    union { uint32_t f0x318_32; float f0x318_f32; };
    uint8_t _pad_0x31c[48];
    union { uint32_t f0x34c_32; float f0x34c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_32) == 848, "");

struct s_140607720_0; /* likely: accessed elsewhere (types.h) */

struct s_140624380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140624380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_33) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140624380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140624380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_34) == 136, "");

struct s_140624380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140608090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_35) == 120, "");

struct s_140608090_1; /* likely: accessed elsewhere (types.h) */

struct s_140624380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_36) == 144, "");

struct s_140624380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[20];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_37) == 828, "");

struct s_140624380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140608090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_38) == 120, "");

struct s_140624380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624380_39) == 144, "");

// 0x140624380 class_141c44958__vf8 (820 bytes)
// likely: that there is no result (heuristic)
void class_141c44958__vf8(struct class_141c44958 *this)
{
    struct s_140624380_32 *v1;
    uint64_t v2, v7, v9, v17, v21, v29;
    struct s_140624380_33 *v3, *v10;
    void *v4, *v14, *v16, *v26, *v28;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    struct s_140624380_34 *v8;
    struct s_140624380_35 *v11;
    struct s_140608090_1 *v12;
    float v13, v22;
    int32_t v15, v23, v27, v31;
    struct s_140624380_36 *v18;
    struct s_140624380_37 *v19;
    uint32_t v20;
    struct s_140624380_38 *v24;
    struct s_140608090_1 *v25;
    struct s_140624380_39 *v30;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1405c1700((struct class_141b7eaa0 *)this);
    if (this == NULL) {
        return;
    }
    v1 = (struct s_140624380_32 *)this->f0x278_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_140607720(this) != 0) {
        v2 = sub_140628610();
        if (v2 == 0) {
            v1->f0x318_f32 = f32_max_x86(v1->f0x34c_f32, v1->f0x318_f32);
            return;
        }
        v3 = (struct s_140624380_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        do {
            if ((uint64_t)v3 == v2) {
                v1->f0x318_f32 = f32_max_x86(v1->f0x34c_f32, v1->f0x318_f32);
                return;
            }
            v3 = (struct s_140624380_33 *)v3->f0x80_64;
        } while (v3 != NULL);
        return;
    }
    v4 = *(ptr_u *)&g_1424fb348;
    if (v4 == NULL) {
        v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_0 = (uint64_t)v5;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 680, 0, 0, u"AmbientSoundSplineMultiCue", u"Engine", u"Engine", 0x408408400004000, class_141c45698__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fb348 = v6;
        v7 = *(uint64_u *)&g_142471e78;
        if (v7 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v7 = *(uint64_u *)&g_142471e78;
            v6 = *(ptr_u *)&g_1424fb348;
        }
        sub_14033a060(sub_1406281b0(), v6, v7);
        v4 = *(ptr_u *)&g_1424fb348;
        if (v4 == NULL) goto L_b36;
    }
    v8 = (struct s_140624380_34 *)this->f0x50_64;
    while (v8 != NULL) {
        if (v8 == v4) goto L_b36;
        v8 = (struct s_140624380_34 *)v8->f0x80_64;
    }
    v9 = sub_140629170();
    if (v9 != 0) {
        v10 = (struct s_140624380_33 *)v1->f0x50_64;
        if (v10 == NULL) {
            return;
        }
        while ((uint64_t)v10 != v9) {
            v10 = (struct s_140624380_33 *)v10->f0x80_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
    v11 = (struct s_140624380_35 *)v1->f0xa0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_140608090_1 *)v11->f0x70_64;
    if (v12 == NULL) {
        return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140608090(v11, v12, &local_38);
    v13 = v1->f0x318_f32;
    v14 = (void *)local_38;
    v15 = *(uint32_u *)local_30;
    if (v15 >= 1) {
        v16 = v14;
        v17 = (uint32_t)v15;
        do {
            v18 = *(ptr_u *)v16;
            if (v18 != NULL) {
                v13 = f32_max_x86(v13, v18->f0x8c_f32);
            }
            v16 = v16 + 8;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v1->f0x318_f32 = v13;
    *(uint64_u *)local_30 = 0;
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    return;
L_b36:
    v19 = (struct s_140624380_37 *)sub_140607870(v1);
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x318_32;
    if ((int32_t)v19->f0x338_32 < 1) {
        v19->f0x318_32 = v20;
        return;
    }
    v21 = 0;
    v22 = as_f32(v20);
    v23 = 0;
    do {
        v24 = *(ptr_u *)(v21 + v19->f0x330_64);
        if (v24 == NULL) goto continue_b48;
        v25 = (struct s_140608090_1 *)v24->f0x70_64;
        if (v25 == NULL) goto continue_b48;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        sub_140608090(v24, v25, &local_38);
        v26 = (void *)local_38;
        v27 = *(uint32_u *)local_30;
        if (v27 >= 1) {
            v28 = v26;
            v29 = (uint32_t)v27;
            do {
                v30 = *(ptr_u *)v28;
                if (v30 != NULL) {
                    v22 = f32_max_x86(v22, v30->f0x8c_f32);
                }
                v28 = v28 + 8;
                v29 = v29 - 1;
            } while (v29 != 0);
        }
        *(uint64_u *)local_30 = 0;
        if (v26 != NULL) {
            sub_140324820(v26) /* likely */;
            local_38 = 0;
        }
    continue_b48:
        v31 = v23 + 1;
        v21 = v21 + 56;
        v23 = v31;
    } while (v23 < (int32_t)v19->f0x338_32);
    v20 = as_u32(v22);
    v19->f0x318_32 = v20;
    return;
}

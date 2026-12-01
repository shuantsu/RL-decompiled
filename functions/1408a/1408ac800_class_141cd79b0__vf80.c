/* class_141cd79b0::vf80 @ 0x1408ac800
 * name: class_141cd79b0::vf80 (vtable); C name class_141cd79b0__vf80
 * 624 bytes, 27 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ac822 class_141b84018::vf80
 *   0x1408ac883 sub_14038f5c0
 *   0x1408ac8ea class_141b5e8a8::class_141b5e8a8
 *   0x1408ac911 sub_1403ad9a0
 *   0x1408ac91d sub_1403ae6f0
 *   0x1408ac943 sub_1405efd00
 *   0x1408ac94f sub_1405f4100
 *   0x1408ac961 sub_14033a060
 *   0x1408ac9c2 sub_140324c10
 *   0x1408ac9e5 memcpy (import)
 *   0x1408ac9f5 sub_1403c4d50
 *   0x1408aca1b sub_1403963c0
 *   0x1408aca30 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd47b0 u"%s already has HeadTracking Component. Adding multiple headt..."
 *   0x141cd4e6a u"HeadTrackingComponent"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fa030 g_1424fa030 read|write 8
 *   0x1424ff6b0 g_1424ff6b0 read|write 8
 * class: class_141cd79b0 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141cd79b0 vtable_141cd79b0 [code]
 * interface:
 *   signature: void class_141cd79b0__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd79b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_1408ac800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac800_32) == 124, "");

struct s_1408ac800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408ac800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac800_33) == 88, "");

struct s_1408ac800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408ac800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac800_34) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408ac800 class_141cd79b0__vf80 (624 bytes)
// likely: that there is no result (heuristic)
void class_141cd79b0__vf80(struct class_141cd79b0 *this)
{
    struct s_1408ac800_32 *v1;
    uint64_t v2, v9, v12, v14;
    void *v3, *v10;
    int32_t v4, v13, v15;
    struct s_1408ac800_33 *v5;
    struct s_1408ac800_34 *v6;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    uint32_t v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = (struct s_1408ac800_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1424ff6b0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v1->f0x70_64);
        if ((void *)v5 == this) goto continue_b25;
        v6 = (struct s_1408ac800_34 *)v5->f0x50_64;
        if (v3 == NULL) {
            v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            shadow_0 = (uint64_t)v7;
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 360, 0, 0, u"HeadTrackingComponent", u"Engine", u"Engine", 0x408408400004000, class_141cd79b0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff6b0 = v8;
            v9 = *(uint64_u *)&g_142471e78;
            if (v9 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v9 = *(uint64_u *)&g_142471e78;
                v8 = *(ptr_u *)&g_1424ff6b0;
            }
            v10 = *(ptr_u *)&g_1424fa030;
            if (v10 == NULL) {
                *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
                sub_1405f4100();
                v10 = *(ptr_u *)&g_1424fa030;
            }
            sub_14033a060(v10, v8, v9);
            v3 = *(ptr_u *)&g_1424ff6b0;
        }
        if (v6 == NULL) goto continue_b25;
        while (v6 != v3) {
            v6 = (struct s_1408ac800_34 *)v6->f0x80_64;
            if (v6 == NULL) goto continue_b25;
        }
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_38);
            v11 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v12 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v12;
            v13 = *(uint32_u *)local_30;
            if (v13 == 0) {
                v11 = v13;
            } else {
                memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                v11 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s already has HeadTracking Component. Adding multiple headtracking components won't work.", v11 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v14 = local_38;
        if (v14 == 0) {
            v3 = *(ptr_u *)&g_1424ff6b0;
        } else {
            sub_140324820(v14) /* likely */;
            local_38 = 0;
            v3 = *(ptr_u *)&g_1424ff6b0;
        }
    continue_b25:
        v15 = v4 + 1;
        v2 = v2 + 8;
        v4 = v15;
    } while (v4 < (int32_t)v1->f0x78_32);
    return;
}

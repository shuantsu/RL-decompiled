/* class_141c7c760::vf81 @ 0x1406f7c20
 * name: class_141c7c760::vf81 (vtable); C name class_141c7c760__vf81
 * 414 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f7c3a class_141b842f8::vf81
 *   0x1406f7c5d sub_140300220
 *   0x1406f7c8b sub_1403029c0
 *   0x1406f7ca1 sub_140300220
 *   0x1406f7cbe class_141c7d1c8::class_141c7d1c8
 *   0x1406f7cc8 sub_140300650
 *   0x1406f7ce2 class_141c7d1c8::class_141c7d1c8
 *   0x1406f7cec sub_140300650
 *   0x1406f7d46 sub_140324c10
 *   0x1406f7d5d memcpy (import)
 *   0x1406f7d76 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406f7d83 sub_1406f77b0
 *   0x1406f7d88 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406f7d9b sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c7d1c8 g_141c7d1c8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141c7c760 (slot 81, overrides class_141b842f8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: void class_141c7c760__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0x330_64, f0x338_64, f0x340_32, f0x358_32 */

struct class_141b8b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_1406f7c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1210 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7c20_32) == 16, "");

struct class_141c7d1c8; /* likely: a class, its layout is in types.h */

struct s_1406f77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f7c20 class_141c7c760__vf81 (414 bytes)
// likely: that there is no result (heuristic)
void class_141c7c760__vf81(struct class_141c7c760 *this)
{
    int32_t v1;
    uint64_t v2, v3;
    struct class_141b8b8f0 *v4;
    uint32_t v5;
    struct class_141c7d1c8 *v6;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_141b842f8__vf81((struct class_141b842f8 *)this);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_28 = (uint64_t)&g_141c7d1c8;
        local_20 = this->f0x330_64;
        *(ptr_u *)shadow_0 = &local_18;
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        if ((void *)&local_18 != &this->f0x338_64) {
            v1 = this->f0x340_32;
            *(uint32_u *)local_10 = 0;
            if (v1 >= 1) {
                *(uint32_u *)&local_10[4] = v1;
                v2 = sub_140324c10(0, (uint32_t)(v1 << 6), 8) /* likely */;
                local_18 = v2;
                memcpy(v2, this->f0x338_64, (int64_t)(int32_t)this->f0x340_32 << 6) /* likely */;
                *(uint32_u *)local_10 = this->f0x340_32;
            }
        }
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406f77b0(local_20, &local_18);
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_10 = 0;
        v3 = local_18;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        sub_140300220(local_58, &g_1424f6f60, 32);
        v4 = (struct class_141b8b8f0 *)local_50;
        v5 = local_48 - (uint32_t)(uint64_t)v4;
        if (v5 > 31) {
            if (v4 != NULL) {
                class_141c7d1c8__ctor((struct class_141c7d1c8 *)v4, (void *)this + 816, (void *)this + 824);
            }
        } else {
            if (v4 != NULL) {
                v4->vt = (void *)&g_141b8b8f0;
                v4->f0x8_32 = v5;
            }
            sub_1403029c0(local_58);
            v6 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 32) + 8);
            if (v6 != NULL) {
                class_141c7d1c8__ctor(v6, (void *)this + 816, (void *)this + 824);
            }
            sub_140300650(local_40);
        }
        sub_140300650(local_58);
    }
    this->f0x358_32 = this->f0x358_32 & 0xfffffffd;
    return;
}

/* class_141c13d48::vf200 @ 0x1407ccbf0
 * name: class_141c13d48::vf200 (vtable); C name class_141c13d48__vf200
 * 503 bytes, 22 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ccc11 class_141c135f8::vf200
 *   0x1407ccc63 sub_1407e4bf0
 *   0x1407ccc88 (indirect)
 *   0x1407cccec sub_1402d86e0
 *   0x1407ccd35 (indirect)
 *   0x1407ccd4a sub_1402d86e0
 *   0x1407ccd87 sub_140516910
 *   0x1407ccdb7 sub_1407ccfd0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 200, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 200 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 200 of 0x141c19050 vtable_141c19050 [code]
 *   slot 200 of 0x141c19850 vtable_141c19850 [code]
 *   slot 200 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ccfd0_1; /* likely: accessed elsewhere (types.h) */

struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64 */

struct s_1407ccbf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[68];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[76];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccbf0_32) == 332, "");

struct s_1407ccbf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccbf0_33) == 28, "");

struct s_1407ccbf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccbf0_34) == 56, "");

// 0x1407ccbf0 class_141c13d48__vf200 (503 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf200(struct class_141c13d48 *this, struct s_1407ccfd0_1 *a2, uint32_t a3)
{
    struct s_1407ccbf0_32 *v1, *v15;
    int32_t v2, v3, v4, v5, v8, v9, v10, v12, v16, v17;
    uint32_t v6;
    void *v7, *v11, *v13;
    struct s_1407ccbf0_34 *v14;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    class_141c135f8__vf200((struct class_141c135f8 *)this, a2, a3);
    v1 = (struct s_1407ccbf0_32 *)this->f0x398_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x80_32;
    v3 = v1->f0xa8_32;
    if ((uint16_t)(v3 >= v2 ? v3 : v2) != 0) {
        v4 = 0;
        do {
            v5 = v1->f0xa8_32;
            v6 = v1->f0x80_32;
            if (v5 >= 1) {
                if ((uint32_t)v5 == v6 || v6 == 0) {
                    v7 = *(ptr_u *)(v1->f0xa0_64 + ((uint64_t)(uint16_t)v4 << 3));
                    goto continue_b7;
                }
                sub_1407e4bf0(v1);
            }
            v7 = (void *)(*(uint32_u *)(v1->f0x78_64 + ((uint64_t)(uint16_t)v4 << 4)) + v1->f0x88_64);
        continue_b7:
            VCALL(v7, 29)(v7, a2, a3, 0) /* likely */;
            v8 = v4 + 1;
            v1 = (struct s_1407ccbf0_32 *)this->f0x398_64;
            v9 = v1->f0x80_32;
            v10 = v1->f0xa8_32;
            v4 = v8;
        } while (v4 < (uint16_t)(v10 >= v9 ? v10 : v9));
    }
    v11 = (void *)v1 + 288;
    local_58 = (uint64_t)v11;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)v1 + 304;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (v1->f0x148_32 == 0) {
        v12 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v12 = local_3c;
    }
    local_30 = (uint64_t)v11;
    local_28 = (uint64_t)v11;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v12 < 0) break;
        if (v12 >= *(int32_u *)(local_48 + 24)) break;
        v13 = *(ptr_u *)(*(uint64_u *)local_58 + (int64_t)v12 * 24 + 8);
        VCALL(v13, 29)(v13, a2, a3, 1) /* likely */;
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v12 = local_3c;
    }
    if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v14 = (struct s_1407ccbf0_34 *)local_28;
        sub_140516910(v14, v14->f0x8_32 - v14->f0x34_32, 1);
    }
    v15 = (struct s_1407ccbf0_32 *)this->f0x398_64;
    if ((int32_t)v15->f0xf8_32 >= 1) {
        v16 = 0;
        do {
            sub_1407ccfd0((int64_t)v16 * 176 + v15->f0xf0_64, a2, a3);
            v17 = v16 + 1;
            v15 = (struct s_1407ccbf0_32 *)this->f0x398_64;
            v16 = v17;
        } while (v16 < (int32_t)v15->f0xf8_32);
    }
    return;
}

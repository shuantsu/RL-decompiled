/* class_141bd6178::vf66 @ 0x1404f9ea0
 * name: class_141bd6178::vf66 (vtable); C name class_141bd6178__vf66
 * 400 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9f08 sub_1402d86e0
 *   0x1404f9f32 sub_1403c7b60
 *   0x1404f9f5b sub_1403c7b60
 *   0x1404f9fb6 sub_1402d86e0
 *   0x1404f9fe2 sub_1403c7b60
 *   0x1404fa00b sub_1403c7b60
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 66 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 66 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 66 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 66 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd6178__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64 */

struct s_1404f9ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9ea0_32) == 100, "");

struct s_1404f9ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9ea0_33) == 28, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_1404f9ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9ea0_34) == 100, "");

struct s_1404f9ea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9ea0_35) == 28, "");

// 0x1404f9ea0 class_141bd6178__vf66 (400 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf66(struct class_141bd6178 *this, struct s_1402e5da0_0 *a2)
{
    struct s_1404f9ea0_32 *v1;
    int32_t v2, v4, v5, v7, v9, v10;
    uint64_t v3, v8;
    struct s_1404f9ea0_34 *v6;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];

    v1 = (struct s_1404f9ea0_32 *)this->f0x2c0_64;
    if (v1 != NULL) {
        local_40 = 0;
        local_48 = (uint64_t)v1 + 56;
        local_38 = (uint64_t)v1 + 72;
        local_3c = 1;
        local_30 = 0xffffffff;
        *(uint64_u *)local_2c = 0;
        if (v1->f0x60_32 == 0) {
            v2 = 0;
        } else {
            sub_1402d86e0(&local_40);
            v2 = *(uint32_u *)local_2c;
        }
        for (;;) {
            if (v2 < 0) break;
            if (v2 >= *(int32_u *)(local_38 + 24)) break;
            sub_1403c7b60(a2, *(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v2 * 24));
            local_30 = local_30 & ~local_3c;
            sub_1402d86e0(&local_40);
            v2 = *(uint32_u *)local_2c;
        }
        if ((int32_t)v1->f0x10_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                sub_1403c7b60(a2, *(uint64_u *)(v1->f0x8_64 + v3));
                v5 = v4 + 1;
                v3 = v3 + 8;
                v4 = v5;
            } while (v4 < (int32_t)v1->f0x10_32);
        }
    }
    v6 = (struct s_1404f9ea0_34 *)this->f0x2c8_64;
    if (v6 == NULL) {
        return;
    }
    local_40 = 0;
    local_48 = (uint64_t)v6 + 56;
    local_38 = (uint64_t)v6 + 72;
    local_3c = 1;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (v6->f0x60_32 == 0) {
        v7 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v7 = *(uint32_u *)local_2c;
    }
    for (;;) {
        if (v7 < 0) break;
        if (v7 >= *(int32_u *)(local_38 + 24)) break;
        sub_1403c7b60(a2, *(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v7 * 24));
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v7 = *(uint32_u *)local_2c;
    }
    if ((int32_t)v6->f0x10_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            sub_1403c7b60(a2, *(uint64_u *)(v6->f0x8_64 + v8));
            v10 = v9 + 1;
            v8 = v8 + 8;
            v9 = v10;
        } while (v9 < (int32_t)v6->f0x10_32);
    }
    return;
}

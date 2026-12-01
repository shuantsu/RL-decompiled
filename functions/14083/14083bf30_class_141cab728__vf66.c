/* class_141cab728::vf66 @ 0x14083bf30
 * name: class_141cab728::vf66 (vtable); C name class_141cab728__vf66
 * 653 bytes, 37 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083bf95 sub_1402d86e0
 *   0x14083bfd7 sub_1403c7b60
 *   0x14083bfe7 sub_1403c7b60
 *   0x14083bff8 sub_1402d86e0
 *   0x14083c09c sub_14030ce40
 *   0x14083c0da sub_1402d86e0
 *   0x14083c114 sub_1403c7b60
 *   0x14083c125 sub_1402d86e0
 *   0x14083c199 sub_14030ce40
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cab728 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141cab728 vtable_141cab728 [code]
 * interface:
 *   signature: void class_141cab728__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cab728; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_32, f0x340_32 */

struct s_14083bf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083bf30_32) == 28, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_14083bf30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083bf30_33) == 76, "");

struct s_14083bf30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083bf30_34) == 28, "");

struct s_14083bf30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083bf30_35) == 76, "");

// 0x14083bf30 class_141cab728__vf66 (653 bytes)
// likely: that there is no result (heuristic)
void class_141cab728__vf66(struct class_141cab728 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v3, *v10;
    int32_t v2, v7, v9, v11, v14, v16;
    uint64_t v4;
    struct s_14083bf30_33 *v5;
    uint32_t v6, v8, v13, v15;
    struct s_14083bf30_35 *v12;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (void *)this + 632;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 648;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0x2a0_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
        v3 = (void *)local_68;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_58 + 24)) break;
        v4 = (int64_t)v2 * 24;
        sub_1403c7b60(a2, *(uint64_u *)(v4 + *(uint64_u *)v3));
        sub_1403c7b60(a2, *(uint64_u *)(v4 + *(uint64_u *)v3 + 8));
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
        v3 = (void *)local_68;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v5 = (struct s_14083bf30_33 *)local_38;
        v6 = v5->f0x8_32 - v5->f0x34_32;
        if (v6 < 4) {
            v7 = 1;
        } else {
            v8 = v6 >> 1;
            v7 = (uint32_t)1 << ((uint8_t)((32 - clz32(v8 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v8 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v6 >= 1) {
            v9 = v5->f0x48_32;
            if (v9 != 0) {
                if (v9 >= v7 && v9 <= v7) goto L_b16;
            }
            v5->f0x48_32 = v7;
            sub_14030ce40(v5);
        }
    }
L_b16:
    v10 = (void *)this + 792;
    local_68 = (uint64_t)v10;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 808;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0x340_32 == 0) {
        v11 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v11 = local_4c;
    }
    local_40 = (uint64_t)v10;
    local_38 = (uint64_t)v10;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v11 < 0) break;
        if (v11 >= *(int32_u *)(local_58 + 24)) break;
        sub_1403c7b60(a2, *(uint64_u *)(*(uint64_u *)local_68 + (int64_t)v11 * 24));
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v11 = local_4c;
    }
    if (*(uint32_u *)local_30 == 0 || *(uint32_u *)&local_30[4] == 0) {
        return;
    }
    v12 = (struct s_14083bf30_35 *)local_38;
    v13 = v12->f0x8_32 - v12->f0x34_32;
    if (v13 < 4) {
        v14 = 1;
    } else {
        v15 = v13 >> 1;
        v14 = (uint32_t)1 << ((uint8_t)((32 - clz32(v15 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v15 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v13 < 1) {
        return;
    }
    v16 = v12->f0x48_32;
    if (v16 != 0) {
        if (v16 >= v14 && v16 <= v14) {
            return;
        }
    }
    v12->f0x48_32 = v14;
    sub_14030ce40(v12);
    return;
}

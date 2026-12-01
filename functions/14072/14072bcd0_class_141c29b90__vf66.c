/* class_141c29b90::vf66 @ 0x14072bcd0
 * name: class_141c29b90::vf66 (vtable); C name class_141c29b90__vf66
 * 779 bytes, 58 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072bd32 sub_1402d86e0
 *   0x14072bd7b sub_1403c7b60
 *   0x14072bd8c sub_1403c7b60
 *   0x14072bd9d sub_1403c7b60
 *   0x14072bdae sub_1403c7b60
 *   0x14072bdbf sub_1403c7b60
 *   0x14072bdd0 sub_1402d86e0
 *   0x14072be63 sub_140739bb0
 *   0x14072bea1 sub_1402d86e0
 *   0x14072beeb sub_1403c7b60
 *   0x14072befc sub_1403c7b60
 *   0x14072bf0d sub_1403c7b60
 *   0x14072bf1e sub_1403c7b60
 *   0x14072bf2f sub_1403c7b60
 *   0x14072bf40 sub_1402d86e0
 *   0x14072bfb7 sub_140739bb0
 * structure: 25 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c29b90 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141c29b90 vtable_141c29b90 [code]
 * interface:
 *   signature: void class_141c29b90__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0xa48_32, f0xa98_32 */

struct s_14072bcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bcd0_32) == 28, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_14072bcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bcd0_33) == 76, "");

struct s_14072bcd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bcd0_34) == 28, "");

struct s_14072bcd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bcd0_35) == 76, "");

// 0x14072bcd0 class_141c29b90__vf66 (779 bytes)
// likely: that there is no result (heuristic)
void class_141c29b90__vf66(struct class_141c29b90 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v14;
    int32_t v2, v11, v13, v15, v24, v26;
    uint64_t v3, v16;
    struct s_1403c7b60_1 *v4;
    struct s_1403c7b60_1 *v5;
    struct s_1403c7b60_1 *v6;
    struct s_1403c7b60_1 *v7;
    struct s_1403c7b60_1 *v8;
    struct s_14072bcd0_33 *v9;
    uint32_t v10, v12, v23, v25;
    struct s_1403c7b60_1 *v17;
    struct s_1403c7b60_1 *v18;
    struct s_1403c7b60_1 *v19;
    struct s_1403c7b60_1 *v20;
    struct s_1403c7b60_1 *v21;
    struct s_14072bcd0_35 *v22;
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

    v1 = (void *)this + 2592;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 2608;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0xa48_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_58 + 24)) break;
        v3 = ((int64_t)v2 << 6) + *(uint64_u *)local_68;
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 != NULL) {
            sub_1403c7b60(a2, v4);
        }
        v5 = *(ptr_u *)(v3 + 24);
        if (v5 != NULL) {
            sub_1403c7b60(a2, v5);
        }
        v6 = *(ptr_u *)(v3 + 32);
        if (v6 != NULL) {
            sub_1403c7b60(a2, v6);
        }
        v7 = *(ptr_u *)(v3 + 40);
        if (v7 != NULL) {
            sub_1403c7b60(a2, v7);
        }
        v8 = *(ptr_u *)(v3 + 48);
        if (v8 != NULL) {
            sub_1403c7b60(a2, v8);
        }
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v9 = (struct s_14072bcd0_33 *)local_38;
        v10 = v9->f0x8_32 - v9->f0x34_32;
        if (v10 < 4) {
            v11 = 1;
        } else {
            v12 = v10 >> 1;
            v11 = (uint32_t)1 << ((uint8_t)((32 - clz32(v12 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v12 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v10 >= 1) {
            v13 = v9->f0x48_32;
            if (v13 != 0) {
                if (v13 >= v11 && v13 <= v11) goto L_b26;
            }
            v9->f0x48_32 = v11;
            sub_140739bb0(v9);
        }
    }
L_b26:
    v14 = (void *)this + 2672;
    local_68 = (uint64_t)v14;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 2688;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0xa98_32 == 0) {
        v15 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v15 = local_4c;
    }
    local_40 = (uint64_t)v14;
    local_38 = (uint64_t)v14;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v15 < 0) break;
        if (v15 >= *(int32_u *)(local_58 + 24)) break;
        v16 = ((int64_t)v15 << 6) + *(uint64_u *)local_68;
        v17 = *(ptr_u *)(v16 + 16);
        if (v17 != NULL) {
            sub_1403c7b60(a2, v17);
        }
        v18 = *(ptr_u *)(v16 + 24);
        if (v18 != NULL) {
            sub_1403c7b60(a2, v18);
        }
        v19 = *(ptr_u *)(v16 + 32);
        if (v19 != NULL) {
            sub_1403c7b60(a2, v19);
        }
        v20 = *(ptr_u *)(v16 + 40);
        if (v20 != NULL) {
            sub_1403c7b60(a2, v20);
        }
        v21 = *(ptr_u *)(v16 + 48);
        if (v21 != NULL) {
            sub_1403c7b60(a2, v21);
        }
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v15 = local_4c;
    }
    if (*(uint32_u *)local_30 == 0 || *(uint32_u *)&local_30[4] == 0) {
        return;
    }
    v22 = (struct s_14072bcd0_35 *)local_38;
    v23 = v22->f0x8_32 - v22->f0x34_32;
    if (v23 < 4) {
        v24 = 1;
    } else {
        v25 = v23 >> 1;
        v24 = (uint32_t)1 << ((uint8_t)((32 - clz32(v25 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v25 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v23 < 1) {
        return;
    }
    v26 = v22->f0x48_32;
    if (v26 != 0) {
        if (v26 >= v24 && v26 <= v24) {
            return;
        }
    }
    v22->f0x48_32 = v24;
    sub_140739bb0(v22);
    return;
}

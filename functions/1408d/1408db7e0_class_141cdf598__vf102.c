/* class_141cdf598::vf102 @ 0x1408db7e0
 * name: class_141cdf598::vf102 (vtable); C name class_141cdf598__vf102
 * 484 bytes, 15 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408db826 sub_140902760
 *   0x1408db839 sub_14044e9b0
 *   0x1408db878 (indirect)
 *   0x1408db8b7 (indirect)
 *   0x1408db8e7 sub_1402d7bd0
 *   0x1408db906 sub_140324c10
 *   0x1408db987 sub_140324820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 102 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 102 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 102 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 102 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 102 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 102 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 102 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408db7e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db7e0_1) == 16, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0xa4_64, f0xac_32, f0xbc_32, f0x268_32, f0x280_64, f0x310_32 */

struct s_1408db7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db7e0_32) == 140, "");

// 0x1408db7e0 class_141cdf598__vf102 (484 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf102(struct class_141cdf598 *this, struct s_1408db7e0_1 *a2)
{
    struct s_1408db7e0_32 *v1;
    float v2;
    uint128_t v3, v4, v19, v20, v21;
    int32_t v5, v6, v7, v11, v12, v13, v14, v15, v23, v25;
    uint32_t v8;
    void *v9, *v17;
    uint64_t v10, v16, v18, v22, v24;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];

    v1 = (struct s_1408db7e0_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x310_f32;
    sub_140902760(v1, 0, /*out xmm0*/ &v3);
    sub_14044e9b0((void *)this + 208, /*out xmm0*/ &v4);
    v5 = this->f0x268_32;
    v6 = *(uint32_u *)(this->f0x280_64 + 136);
    v7 = v6 >= v5 ? v6 : v5;
    if (v7 < 1) {
        return;
    }
    v8 = 0;
    do {
        v9 = (void *)this->vt->vf168(this, v8) /* likely */;
        if (v9 == NULL) goto continue_b13;
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        VCALL(v9, 99)(v9, &local_68, 2, 1, 1) /* likely */;
        if (*(int32_u *)local_60 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = a2->f0x8_32;
                v13 = v12 + 1;
                a2->f0x8_32 = v13;
                v14 = a2->f0xc_32;
                if (v13 <= v14) goto continue_1408db911;
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 32);
                a2->f0xc_32 = v15;
                v16 = a2->f0x0_64;
                if (v16 != 0 || v15 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 5), 8) /* likely */;
                }
            continue_1408db911:
                v17 = (void *)a2->f0x0_64;
                v18 = this->f0xa4_64;
                *(uint32_u *)&local_58[8] = this->f0xac_32;
                v19 = insert128(*(uint128_u *)local_58, v18, 0, 64);
                v20 = insert128(v_shuffle32x4(v19, v19, 3, 0, 5, 6), this->f0xbc_32, 0, 32);
                v21 = v_shuffle32x4(v20, v20, 1, 2, 7, 4);
                *(uint128_u *)local_58 = v21;
                v22 = ((int64_t)v12 << 5) + (uint64_t)v17;
                *(uint128_u *)(v22 + 8) = v21;
                *(float_u *)(v22 + 24) = as_f32((uint32_t)v4) * (as_f32((uint32_t)v3) * v2);
                *(uint64_u *)v22 = *(uint64_u *)(v10 + local_68);
                v23 = v11 + 1;
                v10 = v10 + 8;
                v11 = v23;
            } while (v11 < *(int32_u *)local_60);
        }
        *(uint64_u *)local_60 = 0;
        v24 = local_68;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_68 = 0;
        }
    continue_b13:
        v25 = v8 + 1;
        v8 = v25;
    } while ((int32_t)v8 < v7);
    return;
}

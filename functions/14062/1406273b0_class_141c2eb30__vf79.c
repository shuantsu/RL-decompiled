/* class_141c2eb30::vf79 @ 0x1406273b0
 * name: class_141c2eb30::vf79 (vtable); C name class_141c2eb30__vf79
 * 607 bytes, 13 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140627446 sub_1403886e0
 *   0x140627487 sub_14036c520
 *   0x1406275b9 sub_1403886e0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2eb30 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 79 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 79 of 0x141c40228 vtable_141c40228 [code]
 *   slot 79 of 0x141c40540 vtable_141c40540 [code]
 *   slot 79 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c2eb30__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1bc_32, f0x1c0_16, f0x1c4_16, f0x1c8_16, f0x1cc_64, f0x1d4_32 */

struct s_1406273b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406273b0_1) == 60, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_1406273b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406273b0_32) == 12, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

// 0x1406273b0 class_141c2eb30__vf79 (607 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf79(struct class_141c2eb30 *this, struct s_1406273b0_1 *a2)
{
    float v1, v3, v4;
    struct s_14036c520_1 *v2;
    uint32_t v5, v6;
    struct s_1406273b0_32 *v7;
    struct s_14036c520_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = this->f0x1a8_f32;
    if (f32_unordered(v1, 0.0f)) {
        v2 = (void *)this + 448;
    } else if (f32_lessgreater(v1, 0.0f)) {
        v2 = (void *)this + 448;
    } else {
        v3 = this->f0x1ac_f32;
        if (f32_unordered(v3, 0.0f)) {
            v2 = (void *)this + 448;
        } else if (f32_lessgreater(v3, 0.0f)) {
            v2 = (void *)this + 448;
        } else {
            v4 = this->f0x1b0_f32;
            if (f32_unordered(v4, 0.0f)) {
                v2 = (void *)this + 448;
            } else if (f32_lessgreater(v4, 0.0f)) {
                v2 = (void *)this + 448;
            } else {
                if (this->f0x1c0_16 == 0 && this->f0x1c4_16 == 0 && this->f0x1c8_16 == 0) {
                    v5 = a2->f0x34_32;
                    v6 = a2->f0x38_32;
                    this->f0x1b4_32 = a2->f0x30_32;
                    this->f0x1b8_32 = v5;
                    this->f0x1bc_32 = v6;
                    v7 = (struct s_1406273b0_32 *)sub_1403886e0(a2, local_e8);
                    goto L_b12;
                }
                v2 = (void *)this + 448;
            }
        }
    }
    v8 = (struct s_14036c520_0 *)sub_14036c520(local_98, v2, (void *)this + 424);
    v9 = *(uint128_u *)((void *)a2 + 16);
    v10 = *(uint128_u *)a2;
    v11 = *(uint128_u *)((void *)a2 + 32);
    v12 = *(uint128_u *)v8;
    v13 = *(uint128_u *)((void *)v8 + 16);
    v14 = *(uint128_u *)((void *)v8 + 32);
    v15 = *(uint128_u *)((void *)v8 + 48);
    v16 = *(uint128_u *)&a2->f0x30_32;
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v16));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v16));
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v16));
    v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v16));
    local_a8 = v17;
    this->f0x1b4_32 = v17;
    this->f0x1b8_32 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    this->f0x1bc_32 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v7 = (struct s_1406273b0_32 *)sub_1403886e0(&local_d8, local_e8);
L_b12:
    this->f0x1cc_64 = v7->f0x0_64;
    this->f0x1d4_32 = v7->f0x8_32;
    return;
}

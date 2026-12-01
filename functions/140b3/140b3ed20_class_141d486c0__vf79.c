/* class_141d486c0::vf79 @ 0x140b3ed20
 * name: class_141d486c0::vf79 (vtable); C name class_141d486c0__vf79
 * 967 bytes, 38 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3ef66 sub_1402f0540
 *   0x140b3efba sqrt (import)
 *   0x140b3eff1 sub_1402f0540
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d486c0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d486c0 vtable_141d486c0 [code]
 * interface:
 *   signature: void class_141d486c0__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3ed20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b3ed20_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3ed20_1) == 296, "");

struct class_141d486c0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32 */

struct s_140b3ed20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3ed20_32) == 268, "");

// 0x140b3ed20 class_141d486c0__vf79 (967 bytes)
// likely: that there is no result (heuristic)
void class_141d486c0__vf79(struct class_141d486c0 *this, struct s_140b3ed20_1 *a2, uint64_t a3, float a4)
{
    void *v1, *v4, *v38, *v39, *v40;
    int32_t v2;
    uint32_t v3;
    float v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v29, v30, v31, v32, v33,
        v36, v37;
    int64_t v8;
    uint64_t v9;
    struct s_140b3ed20_32 *v10;
    uint128_t v22, v23, v24, v28, v34, v35;
    bool v25, v26, v27;

    v1 = (void *)a2->f0x58_64;
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    v5 = this->f0x84_f32 - this->f0x78_f32;
    v6 = this->f0x80_f32 - this->f0x74_f32;
    v7 = this->f0x7c_f32 - this->f0x70_f32;
    if (v2 < 0) {
        return;
    }
    v8 = v2;
    do {
        v9 = *(uint16_u *)(v4 + (v8 << 1)) * v3 + (uint64_t)v1;
        if ((*(uint8_t *)(v9 + 92) & 1) != 0) goto continue_b35;
        v10 = (struct s_140b3ed20_32 *)a2->f0x10_64;
        v11 = *(float_u *)(v9 + 16) - v10->f0x100_f32;
        v12 = *(float_u *)(v9 + 20) - v10->f0x104_f32;
        v13 = *(float_u *)(v9 + 24) - v10->f0x108_f32;
        v14 = this->f0x70_f32;
        v15 = this->f0x74_f32;
        v16 = this->f0x78_f32;
        v17 = (v12 - v15) * v6 + (v11 - v14) * v7 + (v13 - v16) * v5;
        v18 = 1.0f / (v6 * v6 + v7 * v7 + v5 * v5);
        v19 = v7 * v17 * v18;
        v20 = v6 * v17 * v18;
        v21 = v5 * v17 * v18;
        if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
            v22 = (uint128_t)as_u32((v19 - v14) / v7);
        } else {
            v22 = 0;
        }
        if (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f)) {
            v23 = (uint128_t)as_u32((v20 - v15) / v6);
        } else {
            v23 = 0;
        }
        if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
            v24 = (uint128_t)as_u32((v21 - v16) / v5);
        } else {
            v24 = 0;
        }
        v25 = f32_unordered(as_f32((uint32_t)v22), 0.0f);
        if (v25) {
            v24 = v22;
        } else {
            v26 = f32_lessgreater(as_f32((uint32_t)v22), 0.0f);
            if (v26) {
                v24 = v22;
            } else {
                v27 = f32_unordered(as_f32((uint32_t)v23), 0.0f);
                if (!v27 && !f32_lessgreater(as_f32((uint32_t)v23), 0.0f)) {
                    if (!f32_unordered(as_f32((uint32_t)v24), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v24), 0.0f)) {
                        v24 = 0;
                        goto L_b29;
                    }
                }
                if (v25) {
                    v24 = v22;
                } else if (v26) {
                    v24 = v22;
                } else if (v27 || f32_lessgreater(as_f32((uint32_t)v23), 0.0f)) {
                    v24 = v23;
                } else if (!f32_unordered(as_f32((uint32_t)v24), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v24), 0.0f)) {
                    v24 = 0;
                    goto L_b29;
                }
            }
        }
        if (!(as_f32((uint32_t)v24) >= 0.0f)) goto continue_b35;
        if (!(1.0f >= as_f32((uint32_t)v24))) goto continue_b35;
    L_b29:
        v28 = sub_1402f0540((void *)this + 136, v24, v10, 0);
        v29 = v11 - v19;
        v30 = v12 - v20;
        v31 = v13 - v21;
        v32 = v31 * v31;
        v33 = v30 * v30 + v29 * v29 + v32;
        v34 = v_fconvert32to64x2((uint64_t)as_u32(v33));
        if (0.0 > as_f64((uint64_t)v34)) {
            v35 = sqrt(v34, v32, v33) /* likely */;
        } else {
            v35 = v_fsqrt64x2(v34);
        }
        v36 = (float)as_f64((uint64_t)v35);
        if (as_f32((uint32_t)v28) > 0.0f && as_f32((uint32_t)v28) >= v36) {
            v37 = as_f32((uint32_t)sub_1402f0540((void *)this + 176, insert128(v28, as_u32((as_f32((uint32_t)v28) - v36) / as_f32((uint32_t)v28)), 0, 32), a2->f0x10_64, 0));
            v38 = (void *)(v9 + 48);
            *(float_u *)v38 = (v5 * v30 - v6 * v31) * v37 * a4 + *(float_u *)v38;
            v39 = (void *)(v9 + 52);
            *(float_u *)v39 = (v7 * v31 - v5 * v29) * v37 * a4 + *(float_u *)v39;
            v40 = (void *)(v9 + 56);
            *(float_u *)v40 = (v6 * v29 - v7 * v30) * v37 * a4 + *(float_u *)v40;
        }
    continue_b35:
        v8 = v8 - 1;
    } while (v8 > -1);
    return;
}

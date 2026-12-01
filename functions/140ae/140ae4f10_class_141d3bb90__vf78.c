/* class_141d3bb90::vf78 @ 0x140ae4f10
 * name: class_141d3bb90::vf78 (vtable); C name class_141d3bb90__vf78
 * 384 bytes, 22 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae4f60 sub_1402f0880
 *   0x140ae4fa3 sqrt (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3bb90 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d3bb90 vtable_141d3bb90 [code]
 * interface:
 *   signature: f32@xmm0 class_141d3bb90__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae4f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4f10_1) == 296, "");

struct class_141d3bb90; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32 */

struct s_140ae4f10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4f10_32) == 12, "");

// 0x140ae4f10 class_141d3bb90__vf78 (384 bytes)
// likely: the result (heuristic)
float class_141d3bb90__vf78(struct class_141d3bb90 *this, struct s_140ae4f10_1 *a2)
{
    uint64_t v1;
    struct s_140ae4f10_32 *v2;
    float v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25;
    uint128_t v8, v9;
    void *v16, *v20, *v24;
    uint32_t v26;
    uint8_t local_18[16];

    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v2 = (struct s_140ae4f10_32 *)sub_1402f0880((void *)this + 112, local_18, *(uint32_u *)(v1 + 12), a2->f0x10_64, 0, 0) /* likely */;
    v3 = *(float_u *)(v1 + 48);
    v4 = *(float_u *)(v1 + 52);
    v5 = *(float_u *)(v1 + 56);
    v6 = v5 * v5;
    v7 = v4 * v4 + v3 * v3 + v6;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = sqrt(v8, v7, v6) /* likely */;
    } else {
        v9 = v_fsqrt64x2(v8);
    }
    v10 = (float)as_f64((uint64_t)v9);
    v11 = v10 * v2->f0x0_f32;
    v12 = v10 * v2->f0x4_f32;
    v13 = v10 * v2->f0x8_f32;
    if ((this->f0x98_8 & 1) != 0) {
        v14 = this->f0xa8_f32;
        v15 = this->f0x9c_f32;
        v16 = (void *)(v1 + 80);
        v17 = v11 * *(float_u *)v16;
        if (v14 > 0.0f) {
            v17 = f32_max_x86(v14, v17);
        }
        if (v15 > 0.0f) {
            v17 = f32_min_x86(v15, v17);
        }
        *(float_u *)v16 = v17;
    }
    if ((this->f0x98_8 & 2) != 0) {
        v18 = this->f0xac_f32;
        v19 = this->f0xa0_f32;
        v20 = (void *)(v1 + 84);
        v21 = v12 * *(float_u *)v20;
        if (v18 > 0.0f) {
            v21 = f32_max_x86(v18, v21);
        }
        if (v19 > 0.0f) {
            v21 = f32_min_x86(v19, v21);
        }
        *(float_u *)v20 = v21;
    }
    if ((this->f0x98_8 & 4) == 0) {
        return v13;
    }
    v22 = this->f0xb0_f32;
    v23 = this->f0xa4_f32;
    v24 = (void *)(v1 + 88);
    v25 = v13 * *(float_u *)v24;
    if (!(v22 > 0.0f)) {
        v26 = as_u32(v25);
    } else {
        v26 = as_u32(f32_max_x86(v22, v25));
    }
    if (v23 > 0.0f) {
        v26 = as_u32(f32_min_x86(v23, as_f32(v26)));
    }
    *(uint32_u *)v24 = v26;
    return as_f32(v26);
}

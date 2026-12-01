/* class_141b900a8::vf102 @ 0x140450fd0
 * name: class_141b900a8::vf102 (vtable); C name class_141b900a8__vf102
 * 650 bytes, 14 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140451046 (indirect)
 *   0x14045115b sqrt (import)
 *   0x1404511a7 sub_1402d7bd0
 *   0x1404511c6 sub_140324c10
 *   0x140451219 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141b900a8 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 102 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 102 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140450fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140450fd0_1) == 16, "");

struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0xa4_64, f0xac_32, f0xbc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x260_64, f0x268_32, f0x26c_32, f0x288_32, … (18 in all) */

// 0x140450fd0 class_141b900a8__vf102 (650 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf102(struct class_141b900a8 *this, struct s_140450fd0_1 *a2)
{
    void *v1;
    float v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v3, v4;
    uint128_t v16, v17, v18;
    uint64_t v19, v25, v26, v28;
    int32_t v20, v21, v22, v23, v24, v27;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];

    v1 = (void *)this->f0x260_64;
    if (v1 == NULL) {
        return;
    }
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    VCALL(v1, 99)(v1, &local_98, 2, 1, 1) /* likely */;
    *(uint64_u *)local_88 = this->f0xa4_64;
    *(uint32_u *)&local_88[8] = this->f0xac_32;
    *(uint32_u *)&local_88[12] = this->f0xbc_32;
    v2 = this->f0x28c_f32 - this->f0x288_f32;
    v3 = this->f0x26c_32;
    v4 = this->f0x268_32;
    v5 = this->f0xf8_f32;
    v6 = this->f0xf4_f32;
    v7 = this->f0xf0_f32;
    v8 = this->f0xe8_f32;
    v9 = this->f0xe4_f32;
    v10 = this->f0xe0_f32;
    v11 = this->f0xd8_f32;
    v12 = this->f0xd4_f32;
    v13 = this->f0xd0_f32;
    v14 = v9 * v9;
    v15 = v8 * v8;
    v16 = v_fconvert32to64x2((uint64_t)as_u32(f32_max_x86(v13 * v13 + v12 * v12 + v11 * v11, f32_max_x86(v10 * v10 + v14 + v15, v7 * v7 + v6 * v6 + v5 * v5))));
    if (0.0 > as_f64((uint64_t)v16)) {
        v17 = sqrt(v16, v16, v14, v15) /* likely */;
    } else {
        v17 = v_fsqrt64x2(v16);
    }
    if (*(int32_u *)local_90 >= 1) {
        v18 = *(uint128_u *)local_88;
        v19 = 0;
        v20 = 0;
        do {
            v21 = a2->f0x8_32;
            v22 = v21 + 1;
            a2->f0x8_32 = v22;
            v23 = a2->f0xc_32;
            if (v22 <= v23) goto continue_b10;
            v24 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 32);
            a2->f0xc_32 = v24;
            v25 = a2->f0x0_64;
            if (v25 != 0 || v24 >= 1) {
                a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 5), 8) /* likely */;
            }
        continue_b10:
            v26 = ((int64_t)v21 << 5) + a2->f0x0_64;
            *(uint128_u *)(v26 + 8) = v18;
            *(float_u *)(v26 + 24) = (float)as_f64((uint64_t)v17) * f32_max_x86(as_f32(v4 & 0x7fffffff), f32_max_x86(as_f32(v3 & 0x7fffffff), as_f32(as_u32(v2) & 0x7fffffff))) * this->f0x360_f32;
            *(uint64_u *)v26 = *(uint64_u *)(v19 + local_98);
            v27 = v20 + 1;
            v19 = v19 + 8;
            v20 = v27;
        } while (v20 < *(int32_u *)local_90);
    }
    *(uint64_u *)local_90 = 0;
    v28 = local_98;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}

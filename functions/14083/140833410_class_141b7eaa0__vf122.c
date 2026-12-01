/* class_141b7eaa0::vf122 @ 0x140833410
 * name: class_141b7eaa0::vf122 (vtable); C name class_141b7eaa0__vf122
 * 741 bytes, 31 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083343d sub_1405ad9e0
 *   0x14083349a (indirect)
 *   0x140833520 (indirect)
 *   0x1408335f5 sub_140735830
 *   0x140833634 (indirect)
 *   0x14083365a (indirect)
 *   0x1408336b3 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 122, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 122 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 122 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 122 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 122 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 122 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 122 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 122 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 122 of 0x141b99500 vtable_141b99500 [code]
 *   slot 122 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 122 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 122 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 122 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 122 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 122 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 122 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 122 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf122(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307b1, through class_141b7eaa0::vf122
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xc9_8, f0xf8_8, f0xfc_32, f0x100_8, f0x100_32, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1bc_32 */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140833410 class_141b7eaa0__vf122 (741 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf122(struct class_141b7eaa0 *this, uint128_t a2)
{
    uint64_t r8; // = r8 at entry
    uint32_t v1, v7, v10, v15;
    float v2, v3, v4, v5, v6, v11, v12, v13;
    uint64_t v8;
    int32_t v9;
    uint8_t v14;
    struct s_140737860_0 *v16;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;

    sub_1405ad9e0(this);
    this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
    v1 = this->f0xfc_32 & 0x4000000;
    *(uint128_u *)local_b8 = 0;
    local_a8 = 0;
    local_88 = 0;
    *(uint128_u *)local_78 = 0;
    local_98 = 0;
    local_8c = 0xffffffff;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0xffffffff;
    local_54 = 0;
    if (v1 != 0) {
        this->vt->vf135_DumpTempAllocsToFile(this) /* likely */;
    }
    v2 = this->f0x1b4_f32;
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        v3 = this->f0x1b8_f32;
        if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
            v4 = this->f0x1bc_f32;
            if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) goto L_b9;
        }
    }
    v5 = as_f32((uint32_t)a2) * this->f0x1b8_f32 + this->f0x1ac_f32;
    v6 = as_f32((uint32_t)a2) * this->f0x1bc_f32 + this->f0x1b0_f32;
    this->f0x1a8_f32 = v2 * as_f32((uint32_t)a2) + this->f0x1a8_f32;
    this->f0x1ac_f32 = v5;
    this->f0x1b0_f32 = v6;
    this->vt->vf123(this) /* likely */;
L_b9:
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        return;
    }
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    v7 = 0;
    v8 = (uint32_t)r8;
    v9 = 0;
    for (;;) {
        if (this->f0xc9_8 == 0) break;
        v10 = this->f0x98_32;
        local_c8 = this->f0x90_64;
        v11 = as_f32((uint32_t)a2) * this->f0x1ac_f32;
        local_c0 = v10;
        v12 = as_f32((uint32_t)a2) * this->f0x1a8_f32;
        local_d4 = as_u32(v11);
        v13 = as_f32((uint32_t)a2) * this->f0x1b0_f32;
        v8 = (uint32_t)v8 + 1;
        v14 = this->f0x100_8 & 1;
        local_d8 = as_u32(v12);
        v15 = v14 == 0 ? v7 : v7 | 8;
        local_90 = 0x3f800000;
        v16 = *(ptr_u *)&g_1424ffc98;
        local_d0 = as_u32(v13);
        sub_140735830(v16, this, &local_d8, (void *)this + 156, v15, local_b8);
        if ((this->f0xf8_8 & 0x10) != 0 || !(1.0f > as_f32(local_90)) || (this->f0x100_32 & 0x400) != 0) break;
        if ((uint32_t)this->vt->vf134_Bytes(this, *(uint64_u *)&local_b8[8], *(uint64_u *)local_78) /* likely */ == 0) {
            this->vt->vf124(this, local_b8) /* likely */;
            if ((this->f0xf8_8 & 0x10) != 0 || (this->f0x100_32 & 0x200) == 0) break;
            if (v9 > 1) {
                a2 = 0;
            } else {
                a2 = insert128(0x3f800000, as_u32((1.0f - as_f32(local_90)) * as_f32((uint32_t)a2)), 0, 32);
            }
            if (this->f0xc9_8 == 2) {
                this->vt->vf126(this, a2, v8) /* likely */;
                break;
            }
            v9 = v9 + 1;
        } else {
            a2 = insert128(0x3f800000, as_u32((1.0f - as_f32(local_90)) * as_f32((uint32_t)a2)), 0, 32);
        }
        if (!(as_f32((uint32_t)a2) > 0.0f)) break;
        if ((this->f0xf8_8 & 0x10) != 0) break;
        v7 = v15;
    }
    return;
}

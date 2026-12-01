/* class_141dfa818::vf9 @ 0x14136e980
 * name: class_141dfa818::vf9 (vtable); C name class_141dfa818__vf9
 * 815 bytes, 12 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ebea sub_141361190
 *   0x14136ebfa sub_14136ed20
 *   0x14136ec10 sub_141361400
 *   0x14136ec23 sub_141361190
 *   0x14136ec35 sub_141361190
 *   0x14136ec48 sub_1413612d0
 *   0x14136ec99 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f300 g_14251f300 read 16
 *   0x14251f310 g_14251f310 read 16
 *   0x14251f320 g_14251f320 read 16
 *   0x14251f330 g_14251f330 read 16
 * class: class_141dfa818 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141dfa818 vtable_141dfa818 [code]
 * interface:
 *   signature: i64@rax class_141dfa818__vf9(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x1dc_32, f0x280_8 */

// 0x14136e980 class_141dfa818__vf9 (815 bytes)
// likely: the result (heuristic)
uint64_t class_141dfa818__vf9(struct class_141dfa818 *this)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5, v6, v8;
    uint128_t v7, v14, v15, v16;
    float v9, v11;
    void *v10, *v12;
    uint64_t v13;
    uint8_t local_138[32];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[64];
    uint8_t local_58[64];

    if (this->f0x280_8 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    }
    if (this->f0x1d0_32 != this->f0x1c0_32 || this->f0x1d8_32 != this->f0x1c8_32 || this->f0x1d4_32 != this->f0x1c4_32 || this->f0x1dc_32 != this->f0x1cc_32) {
        if (this->f0x1c8_32 != this->f0x1c0_32 || this->f0x1cc_32 != this->f0x1c4_32) {
            v1 = this->f0x1c8_32 + this->f0x1c0_32;
            v2 = this->f0x1cc_32 + this->f0x1c4_32;
            v3 = this->f0x1d8_32 + this->f0x1d0_32;
            v4 = this->f0x1dc_32 + this->f0x1d4_32;
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)local_c8 = 0;
            *(uint64_u *)&local_b8[8] = 0;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)&local_d8[8] = 0;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)local_a8 = 0;
            v5 = this->f0x1c8_32 - this->f0x1c0_32;
            *(uint32_u *)&local_a8[12] = 0x3f800000;
            *(uint32_u *)&local_b8[8] = 0x3f800000;
            v6 = this->f0x1cc_32 - this->f0x1c4_32;
            *(float_u *)local_d8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) / as_f32((uint32_t)v_sitof32x4((uint128_t)(this->f0x1d8_32 - this->f0x1d0_32)));
            v7 = v_sitof32x4((uint128_t)(this->f0x1dc_32 - this->f0x1d4_32));
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)local_110 = 0;
            *(uint64_u *)local_108 = 0;
            *(uint64_u *)local_f0 = 0;
            *(uint64_u *)local_e0 = 0;
            *(uint64_u *)local_100 = 0;
            local_f8 = 0;
            local_e8 = 0;
            v8 = this->f0x1d8_32 - this->f0x1d0_32;
            *(uint32_u *)local_118 = 0x3f800000;
            *(uint32_u *)&local_108[4] = 0x3f800000;
            *(uint32_u *)local_f0 = 0x3f800000;
            *(uint32_u *)&local_e0[4] = 0x3f800000;
            *(float_u *)&local_c8[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) / as_f32((uint32_t)v7);
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((v3 - (v3 >> 31)) >> 1) - ((v1 - (v1 >> 31)) >> 1))));
            *(uint32_u *)&local_110[4] = as_u32((v9 + v9) / as_f32((uint32_t)v_sitof32x4((uint128_t)v8))) ^ 0x80000000;
            v10 = (void *)this + 576;
            v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((v4 - (v4 >> 31)) >> 1) - ((v2 - (v2 >> 31)) >> 1))));
            *(float_u *)&local_100[4] = (v11 + v11) / as_f32((uint32_t)v_sitof32x4((uint128_t)(this->f0x1dc_32 - this->f0x1d4_32)));
            *(uint32_u *)&local_f0[4] = 0;
            sub_141361190(v10, local_118, local_d8);
            goto L_b9;
        }
    }
    v10 = (void *)this + 576;
    *(uint128_u *)v10 = *(uint128_u *)&g_14251f300;
    *(uint128_u *)((void *)this + 592) = *(uint128_u *)&g_14251f310;
    *(uint128_u *)((void *)this + 608) = *(uint128_u *)&g_14251f320;
    *(uint128_u *)((void *)this + 624) = *(uint128_u *)&g_14251f330;
L_b9:
    v12 = (void *)sub_14136ed20(this, 1.0f);
    sub_141361400(local_58, (void *)this + 320, v10);
    sub_141361190(local_98, (void *)this + 384, v12);
    sub_141361190(local_118, local_58, local_98);
    v13 = sub_1413612d0(local_d8, local_118, (void *)this + 48);
    v14 = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)this + 512) = *(uint128_u *)local_d8;
    v15 = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)this + 528) = v14;
    v16 = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)this + 544) = v15;
    *(uint128_u *)((void *)this + 560) = v16;
    this->f0x280_8 = 0;
    return v13;
}

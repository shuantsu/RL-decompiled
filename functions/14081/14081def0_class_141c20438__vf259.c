/* class_141c20438::vf259 @ 0x14081def0
 * name: class_141c20438::vf259 (vtable); C name class_141c20438__vf259
 * 601 bytes, 12 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141c20438 (slot 259, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 259 of 0x141c20438 vtable_141c20438 [code]
 *   slot 259 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 259 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 259 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 259 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 259 of 0x141eda310 vtable_141eda310 [code]
 *   slot 259 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 259 of 0x141edb440 vtable_141edb440 [code]
 *   slot 259 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 259 of 0x141edc570 vtable_141edc570 [code]
 *   slot 259 of 0x141edce08 vtable_141edce08 [code]
 *   slot 259 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf259(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {rcx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf260 at 0x1408201ad, through class_141c20438::vf259
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1ac_64, f0x1b0_32 */

// 0x14081def0 class_141c20438__vf259 (601 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf259(struct class_141c20438 *this, uint128_t a2, float a3)
{
    uint64_t v1;
    float v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t v5, v6;
    uint8_t local_b8[8];
    uint8_t ret_addr[16]; // in the caller's frame: entry sp + 0
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x1a8_64;
    v2 = this->f0x1b0_f32;
    *(uint64_u *)local_b8 = v1;
    v3 = *(float_u *)local_b8;
    shadow_1 = as_u32(v3);
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        v4 = 0.0f;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = as_f32((uint32_t)a2);
        v8 = this->f0x1a8_f32;
        v9 = this->f0x1ac_f32;
        v5 = 0;
        v6 = 0;
        v10 = 0.0f;
        do {
            v11 = this->f0x1b0_f32;
            v12 = f32_min_x86(0.03f, v7);
            v13 = v7 - v12;
            v14 = v8 - (v8 + v8) * v12 * a3;
            v15 = v9 - (v9 + v9) * v12 * a3;
            v16 = v11 - (v11 + v11) * v12 * a3;
            this->f0x1b0_f32 = v16;
            if (v15 * as_f32((uint32_t)(v1 >> 32)) + v14 * v3 + v16 * v2 > 0.0f) {
                v17 = 1.0f / as_f32((uint32_t)a2);
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v14 * v12 * v17), 0, 32);
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v15 * v12 * v17), 0, 32);
                v10 = v10 + v16 * v12 * v17;
            }
            v7 = v13;
            v8 = v14;
            v9 = v15;
            v3 = as_f32(shadow_1);
        } while (v7 > 0.0f);
        v4 = v10;
    }
    this->f0x1a8_64 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    this->f0x1b0_f32 = v4;
    v18 = this->f0x1a8_f32;
    v19 = this->f0x1ac_f32;
    if (!(0.0f > v19 * as_f32((uint32_t)(v1 >> 32)) + v18 * as_f32(shadow_1) + v4 * v2)) {
        if (!(100.0f > v19 * v19 + v18 * v18 + v4 * v4)) {
            return (uint64_t)ret_addr;
        }
    }
    this->f0x1a8_32 = 0;
    this->f0x1ac_64 = 0;
    return 0;
}

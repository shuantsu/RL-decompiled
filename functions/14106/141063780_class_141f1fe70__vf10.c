/* class_141f1fe70::vf10 @ 0x141063780
 * name: class_141f1fe70::vf10 (vtable); C name class_141f1fe70__vf10
 * 282 bytes, 3 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106379f sub_141022320
 *   0x141063880 sub_140fb0190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f1fe70 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1fe70 vtable_141f1fe70 [code]
 * interface:
 *   signature: void class_141f1fe70__vf10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085058, through class_141f20f10::vf10 (vf10_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085186, through class_141f20f10::vf10 (vf10_DumpTempAllocsToFile)
 */
struct class_141f1fe70; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x36_8, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_8 */

// 0x141063780 class_141f1fe70__vf10 (282 bytes)
// likely: that there is no result (heuristic)
void class_141f1fe70__vf10(struct class_141f1fe70 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v7, v12;
    float v3, v9;
    uint8_t v5;
    uint128_t v6, v8, v10;
    void *v11;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t local_3f;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (uint32_t)this->f0x36_8 & 0x1f;
    v2 = sub_141022320(this);
    v3 = this->f0x50_f32 - this->f0x4c_f32;
    v4 = this->f0x54_32;
    shadow_0 = v2;
    local_48 = (uint64_t)&shadow_0;
    v5 = this->f0x58_8;
    shadow_0_4 = v1;
    local_40 = v5;
    local_3f = 1;
    if (!f32_lessgreater(v3, 0.0f)) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v7;
        v8 = v_sitof32to64x2(v7 >> 33);
        v6 = v_fconvert64to32x2(insert128(v8, as_u64(as_f64((uint64_t)v8) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v3)))), 0, 64));
    }
    v9 = as_f32((uint32_t)v6) + this->f0x4c_f32;
    local_30 = 0;
    local_28 = 0;
    local_10 = 0;
    v10 = insert128(v6, as_u32(v9 + this->f0x48_f32), 0, 32);
    *(uint32_u *)shadow_2 = this->f0x30_32;
    v11 = *(ptr_u *)&g_pGameSyncMgr;
    *(uint8_t *)&shadow_2[4] = 0;
    v12 = *(uint64_u *)shadow_2;
    local_20 = 255;
    local_18 = 255;
    local_38 = a3;
    sub_140fb0190(v11, v12, &local_38, v10, &local_48, v4, 0);
    return;
}

/* sub_1410397b0 @ 0x1410397b0
 * 383 bytes, 9 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039855 memset (import)
 *   0x14103986a sub_14170a563
 *   0x1410398ea sub_1410403a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 23, class_141f1d380 slot 23
 * vtable slots:
 *   slot 23 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 23 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_1410397b0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9, r12, r13, xmm1, xmm2, xmm3, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410397b0 sub_1410397b0 (383 bytes)
// likely: the result (heuristic)
int32_t sub_1410397b0(struct class_141f1a150 *this, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    float v1, v10;
    uint64_t v2, v5, v7, v12;
    uint32_t v3, v4, v8;
    uint128_t v6, v9, v11;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;

    if (!(as_f32((uint32_t)a4) >= 0.0f)) {
        return 31;
    }
    v1 = as_f32(a5);
    if (!(v1 >= 0.0f)) {
        return 31;
    }
    if (!(as_f32((uint32_t)a4) > 1.0f) && !(v1 > 1.0f)) {
        v2 = a10;
        v3 = a6;
        v4 = (((uint32_t)(uint8_t)a8 + 7) & 0xfffffff8) * (uint8_t)v3;
        if (v4 != 0) {
            memset(v2, 0, (uint64_t)v4 << 2) /* likely */;
        }
        sub_14170a563((uint32_t)a3, (uint32_t)a2, /*out rsi*/ &v5, /*out xmm0*/ &v6, /*out rbx*/ &v7);
        v8 = a7;
        v9 = v_shuffle32x4(v6, v6, 2, 3, 4, 4);
        v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 0, 4, 4));
        v11 = a9;
        local_5c = v6;
        local_58 = as_u32(as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 0, 4, 4)) * v10);
        local_60 = as_u32(as_f32((uint32_t)v9) * v10);
        local_78 = u128(0x3f800000, 0x0);
        local_68 = 0x3f800000;
        v12 = sub_1410403a0((void *)this - 160, &local_78, v11, a4, v1, v5, v3, v8, (uint32_t)v7);
        return v12;
    }
    return 31;
}

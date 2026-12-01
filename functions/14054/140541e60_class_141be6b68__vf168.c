/* class_141be6b68::vf168 @ 0x140541e60
 * name: class_141be6b68::vf168 (vtable); C name class_141be6b68__vf168
 * 1285 bytes, 1 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140542246 sub_1402d2e70
 *   0x14054226b (indirect)
 *   0x14054227e sub_1402d2e70
 *   0x1405422a0 (indirect)
 *   0x1405422b3 sub_1402d2e70
 *   0x1405422d5 (indirect)
 *   0x1405422e8 sub_1402d2e70
 *   0x14054230a (indirect)
 *   0x140542313 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141be6b68 (slot 168, introduced)
 * vtable slots:
 *   slot 168 of 0x141be6b68 vtable_141be6b68 [code]
 * interface:
 *   signature: void class_141be6b68__vf168(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be6b68; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x260_32, f0x264_32 */

// 0x140541e60 class_141be6b68__vf168 (1285 bytes)
// likely: that there is no result (heuristic)
void class_141be6b68__vf168(struct class_141be6b68 *this, uint64_t a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    void *v40;
    uint64_t v41, v42, v43, v44;
    uint8_t local_108[4];
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc[20];
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_dc;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c4;
    uint32_t local_bc;

    v1 = this->f0x264_f32;
    v2 = this->f0x260_f32;
    v3 = v1 * 0.0f;
    v4 = v2 * 0.0f;
    v5 = as_f32(as_u32(v2) ^ 0x80000000);
    v6 = v5 * 0.0f;
    v7 = v3 + v2;
    v8 = v5 + v3;
    v9 = v4 + v1;
    v10 = v4 + v3;
    v11 = v6 + v1;
    v12 = v6 + v3;
    v13 = as_f32(as_u32(v1) ^ 0x80000000);
    v14 = v13 * 0.0f;
    v15 = v13 + v6;
    v16 = v14 + v6;
    local_104 = as_u32(v13 + v4);
    v17 = this->f0xe0_f32;
    v18 = v14 + v5;
    v19 = this->f0xf0_f32;
    v20 = this->f0xe8_f32;
    *(float_u *)local_108 = v14 + v4;
    v21 = v17 * v9 + this->f0xd0_f32 * v10;
    local_100 = as_u32(v14 + v2);
    v22 = this->f0x100_f32;
    v23 = this->f0xd0_f32 * v12;
    v24 = v20 * v9 + this->f0xd8_f32 * v10 + this->f0xf8_f32 * v7;
    local_e8 = ((uint64_t)as_u32(this->f0xe4_f32 * v9 + this->f0xd4_f32 * v10 + this->f0xf4_f32 * v7 + this->f0x104_f32) << 32) | as_u32(v21 + v19 * v7 + this->f0x100_f32);
    local_e0 = as_u32(v24 + this->f0x108_f32);
    v25 = this->f0xd4_f32;
    v26 = this->f0xf4_f32;
    v27 = this->f0x104_f32;
    v28 = this->f0xf8_f32;
    v29 = this->f0xd8_f32;
    v30 = this->f0xd0_f32 * v16;
    v31 = this->f0xe8_f32 * v11 + this->f0xd8_f32 * v12 + v28 * v8 + this->f0x108_f32;
    v32 = this->f0xe4_f32;
    local_dc = ((uint64_t)as_u32(this->f0xe4_f32 * v11 + v25 * v12 + v26 * v8 + this->f0x104_f32) << 32) | as_u32(v17 * v11 + v23 + v19 * v8 + v22);
    local_d4 = as_u32(v31);
    v33 = as_f32(local_104);
    v34 = *(float_u *)local_108;
    v35 = this->f0x108_f32;
    v36 = this->f0xe8_f32;
    v37 = this->f0xe8_f32 * v15 + v29 * v16 + v28 * v18 + v35;
    local_d0 = ((uint64_t)as_u32(v32 * v15 + v25 * v16 + v26 * v18 + v27) << 32) | as_u32(v17 * v15 + v30 + v19 * v18 + v22);
    v38 = this->f0xd0_f32 * v34;
    local_c8 = as_u32(v37);
    v39 = as_f32(local_100);
    v40 = *(ptr_u *)a3;
    local_c4 = ((uint64_t)as_u32(this->f0xe4_f32 * v33 + v25 * v34 + v26 * v39 + v27) << 32) | as_u32(v38 + v17 * v33 + v19 * v39 + v22);
    *(uint16_u *)&local_108[1] = 0xff00;
    v41 = *(uint64_u *)(v40 + 48);
    local_bc = as_u32(v36 * v33 + v29 * v34 + v28 * v39 + v35);
    *(uint8_t *)local_108 = 0;
    *(uint8_t *)&local_108[3] = 255;
    sub_1402d2e70(local_fc, local_108);
    ((fn_t)v41)(a3, &local_e8, &local_dc, local_fc, 1, 0) /* likely */;
    v42 = *(uint64_u *)(*(uint64_u *)a3 + 48);
    sub_1402d2e70(local_fc, local_108);
    ((fn_t)v42)(a3, &local_dc, &local_d0, local_fc, 1, 0) /* likely */;
    v43 = *(uint64_u *)(*(uint64_u *)a3 + 48);
    sub_1402d2e70(local_fc, local_108);
    ((fn_t)v43)(a3, &local_d0, &local_c4, local_fc, 1, 0) /* likely */;
    v44 = *(uint64_u *)(*(uint64_u *)a3 + 48);
    sub_1402d2e70(local_fc, local_108);
    ((fn_t)v44)(a3, &local_c4, &local_e8, local_fc, 1, 0) /* likely */;
    return;
}

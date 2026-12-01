/* sub_1408427f0 @ 0x1408427f0
 * 1532 bytes, 4 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140842976 sqrt (import)
 *   0x140842b35 sub_1402d2e70
 *   0x140842b61 (indirect)
 *   0x140842b72 sub_1402d2e70
 *   0x140842b94 (indirect)
 *   0x140842ba5 sub_1402d2e70
 *   0x140842bc7 (indirect)
 *   0x140842bd8 sub_1402d2e70
 *   0x140842bf9 (indirect)
 *   0x140842c0a sub_1402d2e70
 *   0x140842c2c (indirect)
 *   0x140842c3d sub_1402d2e70
 *   0x140842c5f (indirect)
 *   0x140842c70 sub_1402d2e70
 *   0x140842c92 (indirect)
 *   0x140842ca3 sub_1402d2e70
 *   0x140842cc4 (indirect)
 *   0x140842cd5 sub_1402d2e70
 *   0x140842cf7 (indirect)
 *   0x140842d08 sub_1402d2e70
 *   0x140842d2a (indirect)
 *   0x140842d3b sub_1402d2e70
 *   0x140842d5c (indirect)
 *   0x140842d6d sub_1402d2e70
 *   0x140842d8e (indirect)
 *   0x140842d97 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1408427f0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408427f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408427f0_1) == 60, "");

// 0x1408427f0 sub_1408427f0 (1532 bytes)
// likely: that there is no result (heuristic)
void sub_1408427f0(void *a1, struct s_1408427f0_1 *a2, float a3, void *a4, uint8_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint64_t v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint8_t v34;
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_ec;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d4;
    uint32_t local_cc;

    v1 = a2->f0x20_f32;
    v2 = a3 * 0.0f;
    v3 = a3 * -1.0f;
    v4 = a2->f0x28_f32;
    v5 = a2->f0x24_f32;
    v6 = a2->f0x0_f32 * v2 + a2->f0x10_f32 * v2;
    v7 = a2->f0x4_f32 * v2 + a2->f0x14_f32 * v2;
    v8 = a2->f0x8_f32 * v2 + a2->f0x18_f32 * v2;
    v9 = v1 * a3 + v6 + a2->f0x30_f32;
    local_114 = as_u32(v5 * a3 + v7 + a2->f0x34_f32);
    local_118 = as_u32(v9);
    v10 = v4 * a3 + v8 + a2->f0x38_f32;
    local_104 = as_u32(v3 * v5 + v7 + a2->f0x34_f32);
    local_110 = as_u32(v10);
    local_108 = as_u32(v3 * v1 + v6 + a2->f0x30_f32);
    local_100 = as_u32(v3 * v4 + v8 + a2->f0x38_f32);
    v11 = 0.70710677f * a3;
    v12 = 0.70710677f * v3;
    v13 = a2->f0x30_f32;
    v14 = v11 * a2->f0x0_f32;
    v15 = v11 * a2->f0x4_f32;
    v16 = v11 * a2->f0x10_f32;
    v17 = v11 * a2->f0x14_f32;
    v18 = 0.70710677f * v2;
    v19 = v12 * a2->f0x10_f32;
    v20 = v12 * a2->f0x14_f32;
    v21 = v12 * a2->f0x18_f32;
    v22 = v18 * a2->f0x28_f32;
    v23 = v18 * a2->f0x24_f32;
    v24 = v18 * v1;
    v25 = v11 * a2->f0x8_f32;
    v26 = v11 * a2->f0x18_f32;
    v27 = v14 + v16 + v24 + a2->f0x30_f32;
    local_f4 = as_u32(v15 + v17 + v23 + a2->f0x34_f32);
    local_f8 = as_u32(v27);
    v28 = v12 * a2->f0x0_f32;
    v29 = v25 + v26 + v22 + a2->f0x38_f32;
    local_e4 = as_u32(v21 + v25 + v22 + a2->f0x38_f32);
    local_f0 = as_u32(v29);
    v30 = v12 * a2->f0x4_f32;
    v31 = v12 * a2->f0x8_f32;
    local_ec = ((uint64_t)as_u32(v20 + v15 + v23 + a2->f0x34_f32) << 32) | as_u32(v19 + v14 + v24 + v13);
    local_d8 = as_u32(v31 + v21 + v22 + a2->f0x38_f32);
    local_e0 = ((uint64_t)as_u32(v30 + v20 + v23 + a2->f0x34_f32) << 32) | as_u32(v28 + v19 + v24 + v13);
    v32 = v31 + v26 + v22 + a2->f0x38_f32;
    v33 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    local_d4 = ((uint64_t)as_u32(v30 + v17 + v23 + a2->f0x34_f32) << 32) | as_u32(v28 + v16 + v24 + v13);
    local_cc = as_u32(v32);
    sub_1402d2e70(local_128, a4);
    v34 = a5;
    ((fn_t)v33)(a1, &local_118, &local_f8, local_128, v34, 0) /* likely */;
    v35 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v35)(a1, &local_118, &local_ec, local_128, v34, 0) /* likely */;
    v36 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v36)(a1, &local_118, &local_e0, local_128, v34, 0) /* likely */;
    v37 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v37)(a1, &local_118, &local_d4, local_128, v34, 0) /* likely */;
    v38 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v38)(a1, &local_108, &local_f8, local_128, v34, 0) /* likely */;
    v39 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v39)(a1, &local_108, &local_ec, local_128, v34, 0) /* likely */;
    v40 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v40)(a1, &local_108, &local_e0, local_128, v34, 0) /* likely */;
    v41 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v41)(a1, &local_108, &local_d4, local_128, v34, 0) /* likely */;
    v42 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v42)(a1, &local_f8, &local_ec, local_128, v34, 0) /* likely */;
    v43 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v43)(a1, &local_ec, &local_e0, local_128, v34, 0) /* likely */;
    v44 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v44)(a1, &local_e0, &local_d4, local_128, v34, 0) /* likely */;
    v45 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_128, a4);
    ((fn_t)v45)(a1, &local_d4, &local_f8, local_128, v34, 0) /* likely */;
    return;
}

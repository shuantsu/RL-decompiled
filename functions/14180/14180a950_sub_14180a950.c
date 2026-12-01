/* sub_14180a950 @ 0x14180a950
 * 898 bytes, 5 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180aa53 sub_14180b770
 *   0x14180aa65 sub_14176caa0
 *   0x14180ab91 sub_14180b770
 *   0x14180abdb sub_14180b770
 *   0x14180ac20 sub_14180b770
 *   0x14180ac5b sub_14180b770
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14180a950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14180a950_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a950_2) == 12, "");

struct s_14180a950_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a950_1) == 12, "");

// 0x14180a950 sub_14180a950 (898 bytes)
// likely: the result (heuristic)
uint64_t sub_14180a950(void *a1, struct s_14180a950_1 *a2, struct s_14180a950_2 *a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint64_t v3;
    uint32_t v6, v25, v26, v27, v28;
    void *v7;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = as_f32(a5);
    v2 = a4 * v1;
    if (!(a4 > 0.0f) || !(v1 > 0.0f)) {
        v3 = (uint64_t)ret_addr;
    } else {
        v4 = a2->f0x0_f32;
        v5 = a2->f0x4_f32;
        v6 = a6;
        v7 = a1 + 24;
        v8 = v5 + v2 * a3->f0x4_f32;
        v9 = v4 + v2 * a3->f0x0_f32;
        v10 = a2->f0x8_f32;
        v11 = v10 + v2 * a3->f0x8_f32;
        a5 = as_u32(v9);
        shadow_3 = as_u32(v8);
        local_d0 = as_u32(v4);
        local_f8 = as_u32(v11);
        local_bc = as_u32(v11);
        local_cc = as_u32(v5);
        local_c8 = as_u32(v10);
        local_c4 = as_u32(v9);
        local_c0 = as_u32(v8);
        local_b8 = v6;
        sub_14180b770(v7, &local_d0);
        sub_14176caa0(a3, &local_f0, &local_e0);
        v12 = v2 * 0.15f;
        v13 = as_f32(local_f0) * v12;
        v14 = v9 - v12 * a3->f0x0_f32;
        v15 = v8 - v12 * a3->f0x4_f32;
        v16 = as_f32(local_ec) * v12;
        v17 = v11 - v12 * a3->f0x8_f32;
        v18 = as_f32(local_e0);
        v19 = as_f32(local_e8) * v12;
        local_f4 = as_u32(v12);
        v20 = as_f32(local_f4);
        v21 = v18 * v20;
        v22 = as_f32(local_dc);
        v23 = as_f32(local_d8) * v20;
        local_b8 = v6;
        v24 = v22 * v20;
        local_c4 = as_u32(v13 + v14);
        local_c0 = as_u32(v16 + v15);
        local_bc = as_u32(v19 + v17);
        local_cc = shadow_3;
        v25 = a5;
        local_c8 = local_f8;
        local_d0 = v25;
        sub_14180b770(v7, &local_d0);
        v26 = local_f8;
        local_d0 = a5;
        local_cc = shadow_3;
        local_c8 = v26;
        local_c4 = as_u32(v14 - v13);
        local_c0 = as_u32(v15 - v16);
        local_bc = as_u32(v17 - v19);
        local_b8 = v6;
        sub_14180b770(v7, &local_d0);
        v27 = a5;
        v28 = shadow_3;
        local_d0 = v27;
        local_cc = v28;
        local_c8 = v26;
        local_c4 = as_u32(v21 + v14);
        local_c0 = as_u32(v24 + v15);
        local_bc = as_u32(v23 + v17);
        local_b8 = v6;
        sub_14180b770(v7, &local_d0);
        local_d0 = v27;
        local_cc = v28;
        local_c8 = v26;
        local_c4 = as_u32(v14 - v21);
        local_c0 = as_u32(v15 - v24);
        local_bc = as_u32(v17 - v23);
        local_b8 = v6;
        v3 = sub_14180b770(v7, &local_d0);
    }
    return v3;
}

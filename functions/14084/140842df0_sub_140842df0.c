/* sub_140842df0 @ 0x140842df0
 * 488 bytes, 1 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140842e34 sub_1402d2e70
 *   0x140842eb1 (indirect)
 *   0x140842ec2 sub_1402d2e70
 *   0x140842f30 (indirect)
 *   0x140842f41 sub_1402d2e70
 *   0x140842faf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140842df0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140842df0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140842df0_1) == 12, "");

// 0x140842df0 sub_140842df0 (488 bytes)
// likely: that there is no result (heuristic)
void sub_140842df0(void *a1, struct s_140842df0_1 *a2, float a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v7, v11;
    float v2, v3, v4, v6, v8, v9, v10, v12, v13, v14;
    uint8_t v5;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[24];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_60, &shadow_3);
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = a5;
    v6 = a3 * 0.0f;
    local_78 = as_u32(v2 - a3);
    local_6c = as_u32(v2 + a3);
    local_74 = as_u32(v3 - v6);
    local_68 = as_u32(v3 + v6);
    local_70 = as_u32(v4 - v6);
    local_64 = as_u32(v4 + v6);
    ((fn_t)v1)(a1, &local_6c, &local_78, local_60, v5, 0) /* likely */;
    v7 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_60, &shadow_3);
    v8 = a2->f0x0_f32;
    v9 = a2->f0x4_f32;
    v10 = a2->f0x8_f32;
    local_6c = as_u32(v8 - v6);
    local_78 = as_u32(v8 + v6);
    local_68 = as_u32(v9 - a3);
    local_74 = as_u32(v9 + a3);
    local_64 = as_u32(v10 - v6);
    local_70 = as_u32(v10 + v6);
    ((fn_t)v7)(a1, &local_78, &local_6c, local_60, v5, 0) /* likely */;
    v11 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_60, &shadow_3);
    v12 = a2->f0x0_f32;
    v13 = a2->f0x4_f32;
    local_6c = as_u32(v12 - v6);
    v14 = a2->f0x8_f32;
    local_68 = as_u32(v13 - v6);
    local_64 = as_u32(v14 - a3);
    local_78 = as_u32(v12 + v6);
    local_74 = as_u32(v13 + v6);
    local_70 = as_u32(v14 + a3);
    ((fn_t)v11)(a1, &local_78, &local_6c, local_60, v5, 0) /* likely */;
    return;
}

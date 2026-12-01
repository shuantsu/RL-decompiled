/* sub_14083fd40 @ 0x14083fd40
 * 522 bytes, 9 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083fdd5 sqrt (import)
 *   0x14083fed1 sub_1402d2e70
 *   0x14083fef4 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14083fd40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083fd40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083fd40_2) == 12, "");

struct s_14083fd40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083fd40_1) == 12, "");

// 0x14083fd40 sub_14083fd40 (522 bytes)
// likely: that there is no result (heuristic)
void sub_14083fd40(void *a1, struct s_14083fd40_1 *a2, struct s_14083fd40_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    float v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22;
    uint128_t v6, v7;
    uint8_t v14;
    uint64_t v18;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a3->f0x0_f32 - a2->f0x0_f32;
    v2 = a3->f0x4_f32 - a2->f0x4_f32;
    v3 = a3->f0x8_f32 - a2->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = sqrt(v6, v4, v5) /* likely */;
    } else {
        v7 = v_fsqrt64x2(v6);
    }
    v8 = (float)as_f64((uint64_t)v7);
    v9 = 1.0f / v8;
    v10 = v1 * v9;
    v11 = v9 * v2;
    v12 = v9 * v3;
    v13 = as_f32(a5);
    v14 = a6;
    v15 = v8;
    while (v15 > 0.0f) {
        v16 = a3->f0x8_f32;
        v17 = f32_min_x86(v13, v15);
        v18 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        v19 = a3->f0x0_f32 - v10 * v15;
        v20 = a3->f0x4_f32 - v11 * v15;
        local_98 = as_u32(v19);
        local_94 = as_u32(v20);
        v21 = v16 - v12 * v15;
        local_90 = as_u32(v21);
        local_a8 = as_u32(v17 * v10 + v19);
        local_a0 = as_u32(v17 * v12 + v21);
        local_a4 = as_u32(v17 * v11 + v20);
        sub_1402d2e70(local_88, &shadow_3);
        ((fn_t)v18)(a1, &local_98, &local_a8, local_88, v14, 0) /* likely */;
        v22 = v15 - (v13 + v13);
        v15 = v22;
    }
    return;
}

/* sub_1402790d0 @ 0x1402790d0
 * 497 bytes, 13 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140279126 sqrtf (import)
 *   0x1402791ff sqrtf (import)
 *   0x1402792b5 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: f32@xmm0 sub_1402790d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402790d0_1) == 16, "");

// 0x1402790d0 sub_1402790d0 (497 bytes)
// likely: the result (heuristic)
float sub_1402790d0(void *a1, struct s_1402790d0_1 *a2)
{
    float v1, v2, v3, v4, v11, v12, v15, v16, v19, v20, v21, v22, v23, v24;
    uint64_t v5, v6, v7, v9, v10, v13, v14, v17;
    uint32_t v8, v18;
    uint8_t local_58[32];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(float_u *)a1;
    v2 = *(float_u *)(a1 + 20);
    v3 = *(float_u *)(a1 + 40);
    v4 = v1 + v2 + v3;
    if (!(v4 > 0.0f)) {
        if (!(v2 > v1)) {
            v5 = v3 > v1 ? (uint32_t)2 : 0;
        } else {
            v5 = (uint32_t)(v3 > v2) + 1;
        }
        v6 = (uint32_t)v5;
        v7 = (uint32_t)(v5 + 1) % 3;
        v8 = v5 + 2;
        v9 = v8 / 3;
        v10 = v8 % 3;
        v11 = *(float_u *)(a1 + v5 * 20) - *(float_u *)(a1 + v7 * 20) - *(float_u *)(a1 + v10 * 20) + 1.0f;
        if (0.0f > v11) {
            v12 = as_f32((uint32_t)sqrtf(v7 * 5, v9, v7, v5) /* likely */);
        } else {
            v12 = f32_sqrt(v11);
        }
        v13 = v10 << 2;
        v14 = v7 << 2;
        v15 = 0.5f / v12;
        v16 = *(float_u *)(a1 + ((v7 + v13) << 2)) - *(float_u *)(a1 + ((v10 + v14) << 2));
        v17 = v6 << 2;
        *(float_u *)(local_58 + v17 + 32) = v12 * 0.5f;
        local_2c = as_u32(v16 * v15);
        *(float_u *)(local_58 + v14 + 32) = (*(float_u *)(a1 + ((v6 + v14) << 2)) + *(float_u *)(a1 + ((v7 + v17) << 2))) * v15;
        *(float_u *)(local_58 + v13 + 32) = (*(float_u *)(a1 + ((v10 + v17) << 2)) + *(float_u *)(a1 + ((v6 + v13) << 2))) * v15;
        v18 = local_38;
        v19 = as_f32(local_34);
        v20 = as_f32(local_30);
        v21 = as_f32(local_2c);
    } else {
        v22 = v4 + 1.0f;
        if (0.0f > v22) {
            v23 = as_f32((uint32_t)sqrtf(v22, v22, v2, v1) /* likely */);
        } else {
            v23 = f32_sqrt(v22);
        }
        v24 = 0.5f / v23;
        v18 = as_u32((*(float_u *)(a1 + 36) - *(float_u *)(a1 + 24)) * v24);
        v19 = (*(float_u *)(a1 + 8) - *(float_u *)(a1 + 32)) * v24;
        v20 = (*(float_u *)(a1 + 16) - *(float_u *)(a1 + 4)) * v24;
        v21 = v23 * 0.5f;
    }
    a2->f0x0_32 = v18;
    a2->f0x4_f32 = v19;
    a2->f0x8_f32 = v20;
    a2->f0xc_f32 = v21;
    return as_f32(v18);
}

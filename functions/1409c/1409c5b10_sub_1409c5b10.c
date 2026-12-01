/* sub_1409c5b10 @ 0x1409c5b10
 * 450 bytes, 9 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c5b5a sqrtf (import)
 *   0x1409c5c3c sqrtf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1409c5b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c5b10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5b10_1) == 16, "");

// 0x1409c5b10 sub_1409c5b10 (450 bytes)
// likely: the result (heuristic)
float sub_1409c5b10(void *a1, struct s_1409c5b10_1 *a2)
{
    float v1, v2, v3, v4, v9, v10, v13, v15, v16, v17, v18, v19;
    bool v5;
    uint32_t v6, v7;
    uint64_t v8, v11, v12, v14;

    v1 = *(float_u *)(a1 + 16);
    v2 = *(float_u *)a1;
    v3 = *(float_u *)(a1 + 32);
    v4 = v1 + v2 + v3;
    if (!(v4 >= 0.0f)) {
        v5 = v1 > v2;
        v6 = v3 > *(float_u *)(a1 + ((uint64_t)v5 << 4)) ? 2 : (uint32_t)v5;
        v7 = shl32(1, (uint8_t)v6) & 3;
        v8 = shl32(1, (uint8_t)v7) & 3;
        v9 = *(float_u *)(a1 + ((uint64_t)v6 << 4)) + 1.0f - *(float_u *)(a1 + ((uint64_t)v7 << 4)) - *(float_u *)(a1 + (v8 << 4));
        if (0.0f > v9) {
            v10 = as_f32((uint32_t)sqrtf(v7, v8, v6, v2) /* likely */);
        } else {
            v10 = f32_sqrt(v9);
        }
        v11 = (uint64_t)v6 * 3;
        v12 = (uint64_t)v7 * 3;
        v13 = 0.5f / v10;
        v14 = v8 * 3;
        *(float_u *)((void *)a2 + ((uint64_t)v6 << 2)) = v10 * 0.5f;
        *(float_u *)((void *)a2 + ((uint64_t)v7 << 2)) = (*(float_u *)(a1 + ((v11 + v7) << 2)) + *(float_u *)(a1 + ((v12 + v6) << 2))) * v13;
        *(float_u *)((void *)a2 + (v8 << 2)) = (*(float_u *)(a1 + ((v11 + v8) << 2)) + *(float_u *)(a1 + ((v14 + v6) << 2))) * v13;
        v15 = (*(float_u *)(a1 + ((v14 + v7) << 2)) - *(float_u *)(a1 + ((v12 + v8) << 2))) * v13;
        a2->f0xc_f32 = v15;
        return v15;
    }
    v16 = v4 + 1.0f;
    if (0.0f > v16) {
        v17 = as_f32((uint32_t)sqrtf(v16, v16, v3, v2) /* likely */);
    } else {
        v17 = f32_sqrt(v16);
    }
    v18 = 0.5f / v17;
    a2->f0xc_f32 = v17 * 0.5f;
    a2->f0x0_f32 = (*(float_u *)(a1 + 28) - *(float_u *)(a1 + 20)) * v18;
    a2->f0x4_f32 = (*(float_u *)(a1 + 8) - *(float_u *)(a1 + 24)) * v18;
    v19 = (*(float_u *)(a1 + 12) - *(float_u *)(a1 + 4)) * v18;
    a2->f0x8_f32 = v19;
    return v19;
}

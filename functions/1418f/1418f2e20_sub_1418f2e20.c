/* sub_1418f2e20 @ 0x1418f2e20
 * 221 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1418f2e20(i32 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f2e20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2e20_1) == 8, "");

struct s_1418f2e20_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2e20_3) == 8, "");

// 0x1418f2e20 sub_1418f2e20 (221 bytes)
// likely: the result (heuristic)
int32_t sub_1418f2e20(uint32_t a1, struct s_1418f2e20_1 *a2, float a3, struct s_1418f2e20_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    float v3, v11;
    uint32_t v4, v5, v6, v7, v8, v10;
    uint8_t v9;

    v1 = (void *)a5;
    if (a1 < *(uint32_u *)g_1423ad308) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v2 = (uint32_t)v2 + 1;
        } while (a1 >= *(uint32_u *)(g_1423ad308 + (v2 << 2)));
    }
    v3 = a3 / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    *(float_u *)v1 = v3;
    if ((uint32_t)v2 != 0) {
        v4 = *(uint32_u *)(g_1423ad308 + ((uint64_t)(uint32_t)(v2 - 1) << 2));
    } else {
        v4 = 0;
    }
    if (a1 == v4) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a1 - v4;
        v8 = 0;
        v6 = 0;
        v5 = 0;
        do {
            v9 = (uint8_t)v8 & 0x1f;
            v6 = v6 | shl32(v7 & 1, v9);
            v10 = v7 >> 2;
            v5 = v5 | shl32(v7 & 2, v9);
            v7 = v10;
            v8 = v8 + 1;
        } while (v7 != 0);
    }
    v11 = v3 * 0.5f;
    a4->f0x0_f32 = (float)(int64_t)(uint64_t)(v5 >> 1) * v3 - a2->f0x0_f32 + v11;
    a4->f0x4_f32 = (float)(int64_t)(uint64_t)v6 * *(float_u *)v1 - a2->f0x4_f32 + v11;
    return v6;
}

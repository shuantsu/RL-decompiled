/* sub_1418c2480 @ 0x1418c2480
 * 263 bytes, 8 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c2577 sub_1418c2f20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418c2480(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c2480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418c2480_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2480_0) == 484, "");

struct s_1418c2480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2480_32) == 40, "");

struct s_1418c2f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1418c2480 sub_1418c2480 (263 bytes)
// likely: the result (heuristic)
int8_t sub_1418c2480(struct s_1418c2480_0 *a1, int32_t a2, int32_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v5, v7, v8;
    struct s_1418c2f20_0 *v3;
    struct s_1418c2480_32 *v4;
    void *v6;
    float v9, v10;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_1418c2f20_0 *)a7;
    if (a2 <= -1) {
        return 1;
    }
    if (a3 < 0) {
        return 1;
    }
    v4 = (struct s_1418c2480_32 *)a1->f0x1d8_64;
    if (a2 > (int32_t)(v4->f0x10_32 - 2)) {
        return 1;
    }
    v5 = v4->f0x14_32;
    if (a3 <= (int32_t)(v5 - 2)) {
        v6 = (void *)v4->f0x20_64;
        v7 = v5 * a2 + a3;
        if (*(uint8_t *)(v6 + v4->f0x1c_32 * v7 + 2) < 128) {
            v8 = v4->f0x1c_32;
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v6 + (v7 + 1) * v8)));
            v10 = ((as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v6 + (v5 + v7) * v8))) - v9) * a4 + v9) * a1->f0x1e0_f32;
            return sub_1418c2f20(v3, a1, (uint32_t)(((uint64_t)v7 << 1) + 1) + v7, (uint8_t)a2, a3, a4, v1, v2, v10);
        }
    }
    return 1;
}

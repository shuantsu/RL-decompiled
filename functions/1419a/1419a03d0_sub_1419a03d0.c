/* sub_1419a03d0 @ 0x1419a03d0
 * 240 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a04b1 sub_1419a0da0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419a03d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419a03d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a03d0_0) == 64, "");

struct s_1419a0da0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419a03d0 sub_1419a03d0 (240 bytes)
// likely: the result (heuristic)
int8_t sub_1419a03d0(struct s_1419a03d0_0 *a1, int32_t a2, int32_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v4, v6;
    struct s_1419a0da0_0 *v3;
    void *v5;
    float v7, v8;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_1419a0da0_0 *)a7;
    if (a2 <= -1) {
        return 1;
    }
    if (a3 < 0) {
        return 1;
    }
    if (a2 > (int32_t)(a1->f0x24_32 - 2)) {
        return 1;
    }
    v4 = a1->f0x28_32;
    if (a3 <= (int32_t)(v4 - 2)) {
        v5 = (void *)a1->f0x38_64;
        v6 = v4 * a2 + a3;
        if (*(uint8_t *)(v5 + a1->f0x30_32 * v6 + 2) < 128) {
            v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v5 + (v6 + 1) * a1->f0x30_32)));
            v8 = ((as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v5 + (v4 + v6) * a1->f0x30_32))) - v7) * a4 + v7) * a1->f0x8_f32;
            return sub_1419a0da0(v3, a1, (uint32_t)(((uint64_t)v6 << 1) + 1) + v6, (uint32_t)a2, a3, a4, v1, v2, v8);
        }
        return 1;
    }
    return 1;
}

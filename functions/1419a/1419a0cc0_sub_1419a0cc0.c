/* sub_1419a0cc0 @ 0x1419a0cc0
 * 221 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a0d8d sub_1419a0da0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419a0cc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419a0cc0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419a0cc0_0) == 64, "");

struct s_1419a0da0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419a0cc0 sub_1419a0cc0 (221 bytes)
// likely: the result (heuristic)
int8_t sub_1419a0cc0(struct s_1419a0cc0_0 *a1, int32_t a2, int32_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v5;
    struct s_1419a0da0_0 *v2;
    void *v4;
    float v6, v7;

    v1 = a5;
    v2 = (struct s_1419a0da0_0 *)a6;
    if (a2 <= -1) {
        return 1;
    }
    if (a3 < 0) {
        return 1;
    }
    if (a2 <= (int32_t)(a1->f0x24_32 - 2)) {
        v3 = a1->f0x28_32;
        if (a3 <= (int32_t)(v3 - 1)) {
            v4 = (void *)a1->f0x38_64;
            v5 = v3 * a2 + a3;
            v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v4 + a1->f0x30_32 * v5)));
            v7 = ((as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v4 + (v3 + v5) * a1->f0x30_32))) - v6) * a4 + v6) * a1->f0x8_f32;
            return sub_1419a0da0(v2, a1, (uint32_t)(v5 + ((uint64_t)(v5 + 1) << 1)), (uint32_t)a2, a3, a4, v1, 0, v7);
        }
        return 1;
    }
    return 1;
}

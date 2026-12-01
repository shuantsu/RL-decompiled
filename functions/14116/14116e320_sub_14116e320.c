/* sub_14116e320 @ 0x14116e320
 * 340 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116e387 (indirect)
 *   0x14116e3f2 (indirect)
 * tail calls:
 *   sub_14116e700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14116e320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116e320_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e320_0) == 8, "");

struct s_14116e320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e320_32) == 16, "");

// 0x14116e320 sub_14116e320 (340 bytes)
// likely: the result (heuristic)
uint64_t sub_14116e320(struct s_14116e320_0 *a1, uint64_t a2, void *a3, int64_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v6, v9;
    struct s_14116e320_32 *v2;
    int8_t v3;
    void *v4;
    int64_t v5;
    uint8_t v7;
    uint64_t v8, v10;

    v1 = as_f32(a6);
    v2 = (struct s_14116e320_32 *)a7;
    v3 = a5;
    v4 = (void *)a8;
    if (a4 <= 5) {
        *(float_u *)v4 = (float)a4 + 3.0f;
        return sub_14116e700(a1, a2, a3, a4);
    }
    v5 = a2 - (uint64_t)a1;
    if (v3 > -1) {
        if (v5 >= 8) {
            v6 = as_f32((uint32_t)((fn_t)v2->f0x8_64)(a4, v5) /* likely */) * v1 + 8.0f;
            if (!(v6 >= *(float_u *)v4)) {
                *(float_u *)v4 = v6;
                v7 = *(uint8_t *)a3;
                a1->f0x6_8 = (v7 >> 2) | 0x40;
                v8 = (a4 << 18) + 137438691331;
                a1->f0x5_8 = 0;
                a1->f0x7_8 = v7 << 6;
                a1->f0x0_8 = (uint8_t)(v8 >> 32);
                a1->f0x1_32 = bswap32((uint32_t)v8);
                return 8;
            }
        }
    } else if (v5 >= 6) {
        v9 = as_f32((uint32_t)((fn_t)v2->f0x8_64)(a4, v5) /* likely */) * v1 + 6.0f;
        if (!(v9 >= *(float_u *)v4)) {
            *(float_u *)v4 = v9;
            a1->f0x5_8 = *(uint8_t *)a3;
            v10 = (a4 << 18) + 206158168065;
            a1->f0x0_8 = (uint8_t)(v10 >> 32);
            a1->f0x1_32 = bswap32((uint32_t)v10);
            return 6;
        }
    }
    return 0xffffffffffffffff;
}

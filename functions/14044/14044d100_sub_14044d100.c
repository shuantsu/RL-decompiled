/* sub_14044d100 @ 0x14044d100
 * 267 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044d133 sub_1403e5600
 *   0x14044d163 sub_1403e2fa0
 *   0x14044d16e sub_14044d210
 *   0x14044d18d sub_14044d210
 *   0x14044d19b sub_140446820
 *   0x14044d1e5 sub_1403e30d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14044d100(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044d100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d100_32) == 133, "");

struct s_14044d210_16; /* likely: accessed elsewhere (types.h) */

struct s_14044d100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d100_33) == 133, "");

// 0x14044d100 sub_14044d100 (267 bytes)
// likely: the result (heuristic)
void *sub_14044d100(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v3, v5;
    uint8_t v4, v7;
    struct s_14044d100_32 *v6;
    struct s_14044d100_33 *v8;
    uint64_t v9;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a8;
    if (v4 != 1) {
        v5 = v3;
    } else {
        v5 = v3 - (uint32_t)sub_1403e5600();
    }
    v6 = (struct s_14044d100_32 *)sub_14044d210(a1, sub_1403e2fa0(a2, a3, a4, v1, v5, v2));
    v7 = v6->f0x84_8;
    if (v4 != 0) {
        if (v7 != 1) {
            v8 = (struct s_14044d100_33 *)sub_140446820();
            v8->f0x84_8 = 1;
            v9 = v6->f0x60_64;
            v8->f0x60_64 = v9;
            sub_1403e30d0(v9, (void *)v8 + 104, (void *)v8 + 108, (void *)v8 + 112, (void *)v8 + 120, (void *)v8 + 124, (void *)v8 + 128, (void *)v8 + 116);
            v6 = (struct s_14044d100_32 *)v8;
        }
    } else if (v7 != 0) {
        v6 = (struct s_14044d100_32 *)sub_14044d210(__noarg, v6->f0x60_64);
    }
    return (void *)v6;
}

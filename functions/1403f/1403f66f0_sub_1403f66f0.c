/* sub_1403f66f0 @ 0x1403f66f0
 * 171 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f6763 sub_1403fe4f0
 * tail calls:
 *   sub_1403fade0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f33d0 g_1424f33d0 read 16
 * interface:
 *   signature: void sub_1403f66f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f66f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[108];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f66f0_2) == 272, "");

// 0x1403f66f0 sub_1403f66f0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1403f66f0(uint64_t a1, void *a2, struct s_1403f66f0_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v3;
    uint32_t v2, v5;
    uint64_t v4;

    v1 = as_f32(a5);
    v2 = a6;
    *(uint128_u *)a2 = *(uint128_u *)&g_1424f33d0;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_1424f33d0;
    v3 = v1 / a3->f0x98_f32;
    v4 = a3->f0x108_64 + ((int64_t)(int32_t)(a4 << 1) << 2);
    v5 = *(uint32_u *)(v4 + 4);
    sub_1403fe4f0(a2, a3, *(uint32_u *)v4, __noarg, v3, v2);
    sub_1403fade0(a2, a3, v5, __noarg, v3, a6); return;
}

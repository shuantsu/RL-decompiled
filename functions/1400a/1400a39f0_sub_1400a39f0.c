/* sub_1400a39f0 @ 0x1400a39f0
 * 180 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a2550; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400a3a60 free (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400a39f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a39f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[48];
    uint64_t f0x128_64; /* struct s_1400a39f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a39f0_1) == 304, "");

struct s_1400a39f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a39f0_32) == 16, "");

// 0x1400a39f0 sub_1400a39f0 (180 bytes)
// likely: that there is no result (heuristic)
void sub_1400a39f0(uint64_t a1, struct s_1400a39f0_1 *a2)
{
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    struct s_1400a39f0_32 *v1;

    *(uint128_u *)((void *)a2 + 400) = xmm11;
    *(uint128_u *)((void *)a2 + 384) = xmm10;
    *(uint128_u *)((void *)a2 + 368) = xmm9;
    *(uint128_u *)((void *)a2 + 352) = xmm8;
    *(uint128_u *)((void *)a2 + 336) = xmm7;
    *(uint128_u *)((void *)a2 + 320) = xmm6;
    a2->f0xf0_64 = (uint64_t)&g_141fff7e0;
    v1 = (struct s_1400a39f0_32 *)a2->f0x128_64;
    v1->f0x8_64 = 0;
    v1->f0x0_64 = 0;
    free(v1) /* likely */;
    return;
}

/* sub_1403f67a0 @ 0x1403f67a0
 * 254 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f684d (indirect)
 *   0x1403f6877 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f33d0 g_1424f33d0 read 16
 * interface:
 *   signature: void sub_1403f67a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f67a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[108];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f67a0_2) == 312, "");

// 0x1403f67a0 sub_1403f67a0 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1403f67a0(uint64_t a1, void *a2, struct s_1403f67a0_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v6;
    uint32_t v2, v9;
    uint128_t v3;
    uint64_t v4, v7, v8;
    void *v5, *v10;

    v1 = as_f32(a5);
    v2 = a6;
    *(uint128_u *)a2 = *(uint128_u *)&g_1424f33d0;
    v3 = *(uint128_u *)&g_1424f33d0;
    *(uint128_u *)(a2 + 16) = v3;
    v4 = a3->f0x118_64;
    v5 = (void *)a3->f0x128_64;
    v6 = v1 / a3->f0x98_f32;
    v7 = a3->f0x108_64 + ((int64_t)(int32_t)(a4 << 2) << 2);
    v8 = *(int32_u *)(v7 + 8) + v4;
    v9 = *(uint32_u *)(v7 + 12);
    VCALL(v5, 6)(v5, v3, a3, *(int32_u *)v7 + v4, *(uint32_u *)(v7 + 4), v1, v6, v2) /* likely */;
    v10 = (void *)a3->f0x130_64;
    VCALL(v10, 5)(v10, a2, a3, v8, v9, v1, v6, v2) /* likely */;
    return;
}

/* sub_140a422b0 @ 0x140a422b0
 * 123 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a422c3 sub_140a42230
 *   0x140a422d1 sub_1405778a0
 *   0x140a4231f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a422b0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a422b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[208];
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
    uint16_t f0x13c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a422b0_0) == 318, "");

struct s_140a42330_1; /* likely: accessed elsewhere (types.h) */

// 0x140a422b0 sub_140a422b0 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_140a422b0(struct s_140a422b0_0 *a1, struct s_140a42330_1 *a2, uint128_t a3, float a4, uint32_t a5)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    sub_140a42230(a1, a2, a3, a5) /* likely */;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v1 = a1->f0x13c_16;
    v2 = v1 > 3 ? 4 : (uint32_t)v1;
    if (v2 == 0) {
        v3 = 4;
    } else {
        v4 = *(ptr_u *)&g_1424f43b0;
        v3 = VCALL(v4, 134)(v4, a1->f0x60_64, a1->f0x138_16, a1->f0x13a_16, v2, &shadow_3, 0xffffffff) /* likely */;
    }
    return v3;
}

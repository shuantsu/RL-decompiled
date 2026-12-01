/* sub_14035ad90 @ 0x14035ad90
 * 124 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035adf1 (indirect)
 *   0x14035adff __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14035ad90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035ad90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035ad90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ad90_1) == 48, "");

struct s_14035ad90_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ad90_32) == 3, "");

// 0x14035ad90 sub_14035ad90 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14035ad90(uint64_t a1, struct s_14035ad90_1 *a2)
{
    struct s_14035ad90_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint128_t local_418;

    v1 = (struct s_14035ad90_32 *)a2->f0x28_64;
    v2 = v1->f0x0_16;
    a2->f0x28_64 = (uint64_t)&v1->f0x2_8;
    if (v2 != 0xffff) {
        v3 = a2->f0x20_64;
        local_418 = 0;
        v4 = v1->f0x2_8;
        a2->f0x28_64 = (uint64_t)v1 + 3;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v3, a2, &local_418) /* likely */;
    }
    return;
}

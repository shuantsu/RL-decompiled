/* sub_141545090 @ 0x141545090
 * 211 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415450ae NaN
 *   0x1415450c0 NaN
 *   0x1415450f0 sub_1416257c0
 *   0x141545116 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530d70 g_142530d70 read 8
 *   0x142530d78 g_142530d78 read 4
 * interface:
 *   signature: void sub_141545090(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141545090_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545090_2) == 24, "");

struct s_141545090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545090_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141545090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545090_32) == 177, "");

// 0x141545090 sub_141545090 (211 bytes)
// likely: that there is no result (heuristic)
void sub_141545090(uint64_t a1, struct s_141545090_1 *a2, struct s_141545090_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v3, v6;
    uint32_t v4;
    void *v5;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    local_38 = (uint64_t)a2;
    local_30 = a4;
    NaN(/*out xmm0*/ &v3);
    v4 = a5;
    local_28 = v3;
    local_20 = v2;
    if (v4 != 0) {
        sub_1416257c0(a6, &a5, &local_20);
        v2 = local_20;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142530d70)(*(int32_u *)&g_142530d78 + v1, &local_28, v2) /* likely */;
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v5 = (void *)local_30;
        *(uint64_u *)local_48 = local_28;
        v6 = *(uint128_u *)local_48;
        *(uint32_u *)v5 = (*(uint32_u *)v5 & 0xffffffe4) | 4;
        *(uint128_u *)(v5 + 16) = v6;
    }
    return;
}

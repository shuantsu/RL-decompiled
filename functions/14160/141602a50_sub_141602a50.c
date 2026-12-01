/* sub_141602a50 @ 0x141602a50
 * 169 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141602a90 sub_141626760
 *   0x141602ab7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535ae0 g_142535ae0 read 8
 *   0x142535ae8 g_142535ae8 read 4
 * interface:
 *   signature: void sub_141602a50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141602a50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602a50_2) == 24, "");

struct s_141602a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602a50_1) == 177, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_141602a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602a50_32) == 177, "");

// 0x141602a50 sub_141602a50 (169 bytes)
// likely: that there is no result (heuristic)
void sub_141602a50(uint64_t a1, struct s_141602a50_1 *a2, struct s_141602a50_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_10;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = (uint64_t)a4;
    local_18 = 0;
    local_10 = 0;
    if (a5 == 0) {
        v2 = 0;
    } else {
        sub_141626760(a6, &a5, &local_10);
        v2 = local_10;
        a4 = (void *)local_20;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535ae0)(*(int32_u *)&g_142535ae8 + v1, &local_18, v2) /* likely */;
        a4 = (void *)local_20;
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v3 = *(uint32_u *)a4;
        *(uint32_u *)local_38 = local_18;
        v4 = *(uint128_u *)local_38;
        *(uint32_u *)a4 = (v3 & 0xffffffe3) | 3;
        *(uint128_u *)(a4 + 16) = v4;
    }
    return;
}

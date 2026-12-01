/* sub_14156a850 @ 0x14156a850
 * 194 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156a869 NaN
 *   0x14156a8a2 sub_1416257c0
 *   0x14156a8cd (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531630 g_142531630 read 8
 *   0x142531638 g_142531638 read 4
 * interface:
 *   signature: void sub_14156a850(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156a850_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156a850_2) == 24, "");

struct s_14156a850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156a850_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14156a850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156a850_32) == 177, "");

// 0x14156a850 sub_14156a850 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14156a850(uint64_t a1, struct s_14156a850_1 *a2, struct s_14156a850_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v5;
    uint32_t v3, v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    v3 = a5;
    local_10 = v2;
    local_28 = (uint64_t)a2;
    local_20 = (uint64_t)a4;
    local_18 = 0;
    if (v3 != 0) {
        sub_1416257c0(a6, &a5, &local_10);
        a4 = (void *)local_20;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531630)(*(int32_u *)&g_142531638 + v1, &local_18) /* likely */;
        a4 = (void *)local_20;
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v4 = *(uint32_u *)a4;
        *(uint8_t *)local_38 = local_18;
        v5 = *(uint128_u *)local_38;
        *(uint32_u *)a4 = (v4 & 0xffffffe1) | 1;
        *(uint128_u *)(a4 + 16) = v5;
    }
    return;
}

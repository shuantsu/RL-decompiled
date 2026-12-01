/* sub_1415c6980 @ 0x1415c6980
 * 177 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c69c4 sub_1415c73c0
 *   0x1415c69eb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142533c00 g_142533c00 read 8
 *   0x142533c08 g_142533c08 read 4
 * interface:
 *   signature: void sub_1415c6980(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c6980_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6980_2) == 24, "");

struct s_1415c6980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6980_1) == 177, "");

struct s_1415c6980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6980_32) == 177, "");

// 0x1415c6980 sub_1415c6980 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1415c6980(uint64_t a1, struct s_1415c6980_1 *a2, struct s_1415c6980_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;
    uint128_t v5;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    v2 = a6;
    v3 = a5;
    *(uint128_u *)local_48 = 0;
    sub_1415c73c0(&local_38, a2, a4, v3, v2, local_48);
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533c00)(*(int32_u *)&g_142533c08 + v1, &local_28, local_20, local_18) /* likely */;
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v4 = (void *)local_30;
        *(uint64_u *)local_48 = local_28;
        v5 = *(uint128_u *)local_48;
        *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xffffffe4) | 4;
        *(uint128_u *)(v4 + 16) = v5;
    }
    return;
}

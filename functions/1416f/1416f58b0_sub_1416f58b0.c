/* sub_1416f58b0 @ 0x1416f58b0
 * 83 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f58c4 sub_1416f5c30
 *   0x1416f58ec sub_1416f69a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c36c g_14200c36c arg
 * interface:
 *   signature: i32@rax sub_1416f58b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f58b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint8_t _pad_0x670[2176];
    uint64_t f0xef0_64;
    uint8_t _pad_0xef8[44];
    uint8_t f0xf24_8;
    uint8_t _pad_0xf25[331];
    uint32_t f0x1070_32;
    uint8_t f0x1074_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f58b0_32) == 4213, "");

// 0x1416f58b0 sub_1416f58b0 (83 bytes)
// likely: the result (heuristic)
int32_t sub_1416f58b0(void *a1)
{
    struct s_1416f58b0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v1->f0xef0_64 = 0;
    v2 = sub_1416f5c30(a1);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    if ((v1->f0xf24_8 & 0x10) == 0 && v1->f0x1074_8 == (uint8_t)v2) {
        sub_1416f69a0(v1->f0x668_64, &g_14200c36c) /* likely */;
    }
    v1->f0x1070_32 = 0;
    return 0;
}

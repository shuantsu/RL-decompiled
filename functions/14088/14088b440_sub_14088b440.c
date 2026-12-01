/* sub_14088b440 @ 0x14088b440
 * 110 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088b468 QueryPerformanceCounter (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fd658 g_1424fd658 read 8
 * interface:
 *   signature: i64@rax sub_14088b440()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088b440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[45108];
    uint32_t f0xb174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b440_32) == 45432, "");

struct s_14088b440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45432];
    uint32_t f0xb178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b440_33) == 45436, "");

// 0x14088b440 sub_14088b440 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_14088b440(void)
{
    struct s_14088b440_32 *v1;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424fd658;
    if (v1 == NULL || v1->f0x13c_32 != 0) {
        return 0;
    }
    v1->f0xb174_32 = 1;
    QueryPerformanceCounter(&shadow_1) /* likely */;
    *(uint32_u *)(*(uint64_u *)&g_1424fd658 + 0xb178) = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    return *(uint64_u *)&g_1424fd658;
}

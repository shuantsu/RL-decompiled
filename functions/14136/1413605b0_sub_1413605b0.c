/* sub_1413605b0 @ 0x1413605b0
 * 167 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136060c sub_141360720
 *   0x141360613 sub_141360660
 *   0x141360634 sub_14170a484
 *   0x141360650 sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f2d4 g_14251f2d4 read|write 1
 *   0x14251f2d8 g_14251f2d8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1413605b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i16 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413605b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413605b0_32) == 96, "");

struct s_1413605b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413605b0_33) == 100, "");

// 0x1413605b0 sub_1413605b0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1413605b0(void *a1, void *a2, uint32_t a3, uint16_t a4)
{
    struct s_1413605b0_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_14251f2d8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251f2d8);
        if (*(uint32_u *)&g_14251f2d8 == -1) {
            *(uint8_t *)&g_14251f2d4 = 1;
            sub_14170a418(&g_14251f2d8);
        }
    }
    if (*(uint8_t *)&g_14251f2d4 == 0) {
        sub_141360660(a1, a2, a3, a4);
    } else {
        sub_141360720(a1, a2, a3, a4);
    }
    return;
}

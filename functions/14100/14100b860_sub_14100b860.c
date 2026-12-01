/* sub_14100b860 @ 0x14100b860
 * 169 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b884 sub_14100b5d0
 *   0x14100b8a7 sub_140fb06d0
 *   0x14100b8b8 sub_14100b5d0
 *   0x14100b8eb memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14100b860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100b860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b860_0) == 68, "");

// 0x14100b860 sub_14100b860 (169 bytes)
// likely: that there is no result (heuristic)
void sub_14100b860(struct s_14100b860_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_14100b5d0((void *)a1 + 56, a2, &shadow_0);
    if ((shadow_0 != 0 ? v1 : 0) == 0) {
        return;
    }
    sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, a2, a1);
    v2 = sub_14100b5d0((void *)a1 + 56, a2, &shadow_0);
    v3 = shadow_0 != 0 ? v2 : 0;
    if (v3 != 0) {
        v4 = a1->f0x38_64 + ((uint64_t)(a1->f0x40_32 - 1) << 3);
        if (v3 < v4) {
            memmove(v3, v3 + 8, (uint32_t)(v4 - v3) & 0xfffffff8) /* likely */;
        }
        a1->f0x40_32 = a1->f0x40_32 - 1;
    }
    return;
}

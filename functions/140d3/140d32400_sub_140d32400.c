/* sub_140d32400 @ 0x140d32400
 * 62 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32426 (indirect)
 *   0x140d32436 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: void sub_140d32400()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d32400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32400_32) == 224, "");

// 0x140d32400 sub_140d32400 (62 bytes)
// likely: that there is no result (heuristic)
void sub_140d32400(void)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd38 + 216);
    v2 = *(ptr_u *)&g_14250dd30;
    v3 = VCALL(v2, 2)(v2, shadow_1) /* likely */;
    ((fn_t)v1)(*(uint64_u *)&g_14250dd38, *(uint64_u *)v3, 0) /* likely */;
    return;
}

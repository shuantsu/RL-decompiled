/* sub_140d68e80 @ 0x140d68e80
 * 52 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d68ea6 (indirect)
 *   0x140d68eae void std::_Xbad_function_call(void) (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f070 g_14250f070 read 1
 * interface:
 *   signature: void sub_140d68e80(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d68e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68e80_32) == 72, "");

// 0x140d68e80 sub_140d68e80 (52 bytes)
// likely: that there is no result (heuristic)
void sub_140d68e80(void *a1)
{
    struct s_140d68e80_32 *v1;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)&g_14250f070 == 0) {
        v1 = *(ptr_u *)a1;
        shadow_0 = (uint64_t)a1;
        v2 = (void *)v1->f0x40_64;
        if (v2 == NULL) {
            std__Xbad_function_call(v2) /* likely */;
            __trap("bp");
        }
        VCALL(v2, 2)(v2, &shadow_0) /* likely */;
    }
    return;
}

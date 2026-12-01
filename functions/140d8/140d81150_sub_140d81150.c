/* sub_140d81150 @ 0x140d81150
 * 82 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d81194 (indirect)
 *   0x140d8119c void std::_Xbad_function_call(void) (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f070 g_14250f070 read 1
 * interface:
 *   signature: i64@rax sub_140d81150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d81150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81150_32) == 200, "");

// 0x140d81150 sub_140d81150 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_140d81150(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_140d81150_32 *v1;
    void *v2;
    uint8_t local_18[8];
    uint8_t local_10[16];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)&g_14250f070 != 0) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    shadow_3 = a3;
    v2 = (void *)v1->f0xc0_64;
    if (v2 == NULL) {
        std__Xbad_function_call(v2) /* likely */;
        __trap("bp");
    }
    return VCALL(v2, 2)(v2, local_10, local_18, &shadow_3, a2, a1) /* likely */;
}

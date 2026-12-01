/* sub_1416fc580 @ 0x1416fc580
 * 134 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc5b0 CryptGetHashParam (import)
 *   0x1416fc5d6 CryptGetHashParam (import)
 *   0x1416fc5e5 CryptDestroyHash (import)
 *   0x1416fc5f5 CryptReleaseContext (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416fc580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fc580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc580_1) == 16, "");

// 0x1416fc580 sub_1416fc580 (134 bytes)
// likely: that there is no result (heuristic)
void sub_1416fc580(uint64_t a1, struct s_1416fc580_1 *a2)
{
    uint64_t v1, v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    CryptGetHashParam(a2->f0x8_64, 2, 0, &shadow_1, 0) /* likely */;
    if (shadow_1 == 16) {
        CryptGetHashParam(a2->f0x8_64, 2, a1, &shadow_1, 0) /* likely */;
    }
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        CryptDestroyHash(v1) /* likely */;
    }
    v2 = a2->f0x0_64;
    if (v2 != 0) {
        CryptReleaseContext(v2, 0) /* likely */;
    }
    return;
}

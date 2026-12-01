/* sub_140b29970 @ 0x140b29970
 * 116 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b29997 (indirect)
 *   0x140b299bf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140b29970(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b29970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[140];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[196];
    uint64_t f0x170_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29970_0) == 376, "");

// 0x140b29970 sub_140b29970 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140b29970(struct s_140b29970_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    a1->f0x8_32 = a1->f0x8_32 ^ ((a1->f0x8_32 ^ a2) & 1);
    v1 = (void *)a1->f0x170_64;
    v2 = VCALL(v1, 97)(v1, 0, 0) /* likely */;
    a1->f0x98_64 = v2;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v3 = (void *)a1->f0x170_64;
        v2 = VCALL(v3, 97)(v3, 1, 0) /* likely */;
    }
    a1->f0xa8_32 = a1->f0xa8_32 & 0xfffffffe;
    a1->f0xa0_64 = v2;
    a1->f0x170_64 = 0;
    return;
}

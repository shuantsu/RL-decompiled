/* sub_14060fc90 @ 0x14060fc90
 * 47 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060fca5 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14060fc90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060fc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1116];
    uint32_t f0x45c_32;
    uint64_t f0x460_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060fc90_32) == 1128, "");

// 0x14060fc90 sub_14060fc90 (47 bytes)
// likely: that there is no result (heuristic)
void sub_14060fc90(void *a1)
{
    struct s_14060fc90_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x460_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        v1->f0x45c_32 = 0;
        v1->f0x460_64 = 0;
    }
    return;
}

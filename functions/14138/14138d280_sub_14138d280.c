/* sub_14138d280 @ 0x14138d280
 * 94 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d2a2 (indirect)
 *   0x14138d2b3 sub_14135f680
 *   0x14138d2c3 (indirect)
 *   0x14138d2ce sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138d280(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14138d280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d280_0) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14138d280 sub_14138d280 (94 bytes)
// likely: that there is no result (heuristic)
void sub_14138d280(struct s_14138d280_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_14135f680_0 *v3;
    bool v4;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_14135f680_0 *)VCALL(v2, 54)(v2) /* likely */;
    v4 = v3 == NULL;
    if (!v4) {
        sub_14135f680(v3);
    }
    VCALL(a1, 0)(a1, 1) /* likely */;
    if (!v4) {
        sub_14135f700(v3);
    }
    return;
}

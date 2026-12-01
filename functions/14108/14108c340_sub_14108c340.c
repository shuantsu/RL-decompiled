/* sub_14108c340 @ 0x14108c340
 * 83 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108c379 sub_14173ba70
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519b68 g_142519b68 read 8
 * interface:
 *   signature: void sub_14108c340(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108c340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_14108c340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c340_32) == 128, "");

// 0x14108c340 sub_14108c340 (83 bytes)
// likely: that there is no result (heuristic)
void sub_14108c340(uint64_t a1, uint8_t a2)
{
    struct s_14108c340_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_142519b68;
    while (v1 != NULL) {
        v2 = (void *)v1->f0x68_64;
        v1 = (struct s_14108c340_32 *)v1->f0x78_64;
        if (v2 != NULL) {
            sub_14173ba70(v2 + 96, a1, a2);
        }
    }
    return;
}

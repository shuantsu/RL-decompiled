/* sub_14048f370 @ 0x14048f370
 * 160 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f393 sub_14048f200
 *   0x14048f3a0 sub_1417096b8
 *   0x14048f3ba sub_140324820
 *   0x14048f3d6 sub_140324820
 *   0x14048f3e3 sub_14048f140
 *   0x14048f3f5 sub_140324820
 * tail calls:
 *   sub_14048efa0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_14048f370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048f370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f370_0) == 152, "");

// 0x14048f370 sub_14048f370 (160 bytes)
// likely: that there is no result (heuristic)
void sub_14048f370(struct s_14048f370_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_14048f200(v1 + 8);
            sub_14038f780();
        }
    }
    a1->f0x90_64 = 0;
    v2 = a1->f0x88_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x88_64 = 0;
    }
    a1->f0x80_64 = 0;
    v3 = a1->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x78_64 = 0;
    }
    sub_14048f140((void *)a1 + 40);
    a1->f0x18_64 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x10_64 = 0;
    }
    sub_14048efa0(a1); return;
}

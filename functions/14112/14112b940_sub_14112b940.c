/* sub_14112b940 @ 0x14112b940
 * 98 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112b96f memcpy (import)
 *   0x14112b989 sub_141131f20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14112b940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112b940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112b940_0) == 140, "");

// 0x14112b940 sub_14112b940 (98 bytes)
// likely: that there is no result (heuristic)
void sub_14112b940(struct s_14112b940_0 *a1, void *a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3;

    v1 = (int32_t)a1->f0x78_32 + a1->f0x80_64 - (uint64_t)a2;
    if (v1 >= 1) {
        memcpy(a1->f0x8_64, a2, v1) /* likely */;
        v2 = (int32_t)a1->f0x88_32;
        v3 = (void *)a1->f0x18_64;
        a1->f0x8_64 = a1->f0x8_64 + v1;
        sub_141131f20(v3, a2, v1, v2);
        a1->f0x18_64 = a1->f0x18_64 + v1;
    }
    return;
}

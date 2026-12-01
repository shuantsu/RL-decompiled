/* sub_140601e80 @ 0x140601e80
 * 59 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140601e9a sub_140644fc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140601e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140601e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_140601e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601e80_0) == 384, "");

struct s_140601e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601e80_32) == 120, "");

// 0x140601e80 sub_140601e80 (59 bytes)
// likely: that there is no result (heuristic)
void sub_140601e80(struct s_140601e80_0 *a1)
{
    struct s_140601e80_32 *v1;
    uint64_t v2;

    v1 = (struct s_140601e80_32 *)a1->f0x178_64;
    if (v1 != NULL) {
        sub_140644fc0(v1, 1);
        v2 = a1->f0x178_64 + 116;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 4;
        a1->f0x178_64 = 0;
    }
    return;
}

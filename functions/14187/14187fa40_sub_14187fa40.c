/* sub_14187fa40 @ 0x14187fa40
 * 126 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187fa9d sub_14187f910
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187fa40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187fa40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14187fa40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187fa40_0) == 56, "");

struct s_14187fa40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187fa40_32) == 12, "");

struct class_1420948f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x14187fa40 sub_14187fa40 (126 bytes)
// likely: the result (heuristic)
struct class_1420948f0 *sub_14187fa40(struct s_14187fa40_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14187fa40_32 *v1;
    uint32_t v2;
    void *v3;
    bool v4;
    struct class_1420948f0 *v5;

    v1 = (struct s_14187fa40_32 *)a1->f0x30_64;
    do {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    v3 = (void *)v1->f0x0_64;
    v4 = v3 == NULL;
    if (!v4) {
        v1->f0x0_64 = *(uint64_u *)v3;
    }
    v1->f0x8_32 = 0xffffffff;
    v5 = (struct class_1420948f0 *)(v4 ? 0 : (uint64_t)v3 - 8);
    if (v5 == NULL) {
        v5 = (struct class_1420948f0 *)sub_14187f910((void *)a1 + 16, __noarg, 0, v1) /* likely */;
    }
    v5->f0x10_64 = (uint64_t)a1;
    v5->f0x18_64 = a2;
    v5->f0x20_64 = a3;
    return v5;
}

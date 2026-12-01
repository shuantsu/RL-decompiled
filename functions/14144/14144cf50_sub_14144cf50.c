/* sub_14144cf50 @ 0x14144cf50
 * 128 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144cf99 (indirect)
 * tail calls:
 *   sub_1413a9fe0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14144cf50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144cf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14144cf50_32 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cf50_0) == 40, "");

struct s_14144cf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14144cf50_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cf50_32) == 24, "");

// 0x14144cf50 sub_14144cf50 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14144cf50(struct s_14144cf50_0 *a1, void *a2)
{
    struct s_14144cf50_32 *v1;
    void *v2;

    v1 = (struct s_14144cf50_32 *)a1->f0x18_64;
    v2 = (void *)a1 + 16;
    while (v1 != v2) {
        VCALL(a2, 1)(a2, 3, 0, v1, v1->f0x10_64) /* likely */;
        v1 = (struct s_14144cf50_32 *)v1->f0x8_64;
    }
    sub_1413a9fe0((void *)a1 + 48, a2, a1->f0x20_64, 131); return;
}

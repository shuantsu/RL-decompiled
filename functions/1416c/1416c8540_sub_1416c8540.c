/* sub_1416c8540 @ 0x1416c8540
 * 167 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c8563 sub_1416c85f0
 *   0x1416c859e sub_1416c7ff0
 *   0x1416c85b9 sub_1416c7750
 *   0x1416c85c5 (indirect)
 *   0x1416c85d2 sub_1416c7d00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c8540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c8540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8540_0) == 168, "");

struct s_1416c8540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8540_1) == 140, "");

// 0x1416c8540 sub_1416c8540 (167 bytes)
// likely: the result (heuristic)
void *sub_1416c8540(struct s_1416c8540_0 *a1, struct s_1416c8540_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v3;

    if (a1->f0x88_64 != 0) {
        v1 = a2->f0x88_32;
        v2 = (void *)a1 + 776;
        v3 = (void *)sub_1416c7ff0(v2, a2, (int32_t)(v1 << 2) + a3, a4 - (int32_t)(v1 * 3));
        if (v3 != NULL) {
            sub_1416c7750(v3);
            ((fn_t)a1->f0x88_64)(a1->f0x8_64, v3) /* likely */;
            sub_1416c7d00(v2);
            return (void *)1;
        }
        return v3;
    }
    if (a1->f0xa0_64 != 0) {
        sub_1416c85f0(a1, a2, a3, a4);
    }
    return (void *)1;
}

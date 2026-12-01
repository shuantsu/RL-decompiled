/* sub_1416c3950 @ 0x1416c3950
 * 73 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c3978 (indirect)
 *   0x1416c397e (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c3950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c3950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c3950_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3950_0) == 40, "");

struct s_1416c3950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3950_1) == 48, "");

// 0x1416c3950 sub_1416c3950 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1416c3950(struct s_1416c3950_0 *a1, struct s_1416c3950_1 *a2)
{
    struct s_1416c3950_0 *v1;

    v1 = a1;
    while (a1 != NULL) {
        v1 = (struct s_1416c3950_0 *)v1->f0x8_64;
        ((fn_t)a2->f0x28_64)(a1->f0x20_64) /* likely */;
        ((fn_t)a2->f0x28_64)(a1) /* likely */;
        a1 = v1;
    }
    return;
}

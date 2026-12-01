/* sub_14105d150 @ 0x14105d150
 * 56 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d16e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105d150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105d150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d150_0) == 32, "");

// 0x14105d150 sub_14105d150 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14105d150(struct s_14105d150_0 *a1, void *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            VCALL(a2, 2)(a2, v1) /* likely */;
            a1->f0x0_64 = 0;
            a1->f0x10_64 = 0;
            a1->f0x8_64 = 0;
            a1->f0x18_64 = 0;
        }
    }
    return;
}

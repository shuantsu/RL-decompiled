/* sub_141558820 @ 0x141558820
 * 86 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141558841 sub_141560fd0
 *   0x14155884c sub_141622590
 *   0x141558866 sub_1415770b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141558820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558820_0) == 72, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

// 0x141558820 sub_141558820 (86 bytes)
// likely: that there is no result (heuristic)
void sub_141558820(struct s_141558820_0 *a1, struct s_141622590_0 *a2)
{
    uint64_t v1;

    if (a1->f0x40_64 != 0) {
        sub_141622590(a2, sub_141560fd0((void *)a1 + 64, a1->f0x40_64 - 1));
        v1 = a1->f0x40_64;
        if (v1 != 0) {
            sub_1415770b0((void *)a1 + 64, v1 - 1, 1, 0);
        }
    }
    return;
}

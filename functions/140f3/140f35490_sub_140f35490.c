/* sub_140f35490 @ 0x140f35490
 * 101 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f354ba sub_1405d8450
 *   0x140f354d9 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f35490(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f35490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35490_0) == 160, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

// 0x140f35490 sub_140f35490 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140f35490(struct s_140f35490_0 *a1)
{
    uint64_t v1;
    int32_t v2, v3;
    void *v4;

    if ((int32_t)a1->f0x68_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1405d8450(*(uint64_u *)(a1->f0x60_64 + v1), 0) /* likely */;
            v3 = v2 + 1;
            v1 = v1 + 96;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x68_32);
    }
    v4 = (void *)a1->f0x98_64;
    VCALL(v4, 39)(v4) /* likely */;
    a1->f0x98_64 = 0;
    return;
}

/* sub_140f8de10 @ 0x140f8de10
 * 187 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8de42 sub_14038f780
 *   0x140f8de72 sub_140f913a0
 *   0x140f8de7f sub_1417096b8
 *   0x140f8de93 sub_14079fdc0
 *   0x140f8dea0 sub_1417096b8
 *   0x140f8dea9 sub_14038f780
 * tail calls:
 *   sub_14038f780
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f8de10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8de10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[268];
    uint64_t f0x164_64; /* struct s_140f913a0_0 * */
    uint64_t f0x16c_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8de10_0) == 372, "");

struct s_140f913a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f8de10 sub_140f8de10 (187 bytes)
// likely: that there is no result (heuristic)
void sub_140f8de10(struct s_140f8de10_0 *a1)
{
    uint64_t v1;
    int32_t v2, v3;
    struct s_140f913a0_0 *v4;
    void *v5;

    if ((int32_t)a1->f0x34_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            if ((*(uint8_t *)(a1->f0x50_64 + v1 + 92) & 1) != 0) {
                sub_14038f780();
                *(uint64_u *)(a1->f0x50_64 + v1 + 80) = 0;
                *(uint32_u *)(a1->f0x50_64 + v1 + 88) = 0;
            }
            v3 = v2 + 1;
            v1 = v1 + 104;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x34_32);
    }
    v4 = (struct s_140f913a0_0 *)a1->f0x164_64;
    if (v4 != NULL) {
        sub_140f913a0(v4);
        sub_14038f780();
    }
    v5 = (void *)a1->f0x16c_64;
    if (v5 != NULL) {
        sub_14079fdc0(v5);
        sub_14038f780();
    }
    sub_14038f780();
    sub_14038f780(); return;
}

/* sub_140a4d710 @ 0x140a4d710
 * 36 bytes, 4 blocks, 11 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140a4d710(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a4d710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a4d710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4d710_0) == 24, "");

struct s_140a4d710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4d710_32) == 12, "");

// 0x140a4d710 sub_140a4d710 (36 bytes)
// likely: that there is no result (heuristic)
void sub_140a4d710(struct s_140a4d710_0 *a1)
{
    struct s_140a4d710_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a4d710_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */; return;
        }
    }
    return;
}

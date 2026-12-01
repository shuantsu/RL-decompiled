/* sub_140d00e40 @ 0x140d00e40
 * 27 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d00e40(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d00e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00e40_0) == 104, "");

struct s_140d00e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00e40_32) == 72, "");

// 0x140d00e40 sub_140d00e40 (27 bytes)
// likely: parameter a2 (heuristic)
void sub_140d00e40(struct s_140d00e40_0 *a1, uint8_t a2)
{
    struct s_140d00e40_32 *v1;
    void *v2;

    v1 = (struct s_140d00e40_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x40_64;
    VCALL(v2, 16)(v2, a2) /* likely */; return;
}

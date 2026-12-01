/* sub_140310870 @ 0x140310870
 * 73 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403108ac (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * interface:
 *   signature: void sub_140310870(i64 a0@rcx)  [parameters likely, at least these (an indirect call or a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403002f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140310870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310870_0) == 48, "");

// 0x140310870 sub_140310870 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140310870(struct s_140310870_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x10_64;
    if (a1->f0x20_64 == v1) {
        v2 = (void *)a1->f0x28_64;
        if (v2 != NULL) {
            VCALL(v2, 5)(v2, rdx, v1) /* likely */; return;
        }
        v3 = *(ptr_u *)&g_1424f2850;
        a1->f0x28_64 = VCALL(v3, 1)(v3, 0, 0) /* likely */;
    }
    return;
}

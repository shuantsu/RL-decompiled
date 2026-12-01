/* sub_140d89b90 @ 0x140d89b90
 * 109 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89bba (indirect)
 *   0x140d89bce sub_140324820
 *   0x140d89be4 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d89b90(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d89680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d89b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89b90_0) == 104, "");

// 0x140d89b90 sub_140d89b90 (109 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140d89b90(struct s_140d89b90_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, (uint64_t)v1 != (uint64_t)a1 + 40) /* likely */;
        a1->f0x60_64 = 0;
    }
    a1->f0x20_64 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}

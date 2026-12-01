/* sub_14099ff30 @ 0x14099ff30
 * 126 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099ff59 (indirect)
 *   0x14099ff6f sub_140983f60
 *   0x14099ff86 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099ff30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099ff30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099ff30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ff30_0) == 148, "");

struct s_14099ff30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ff30_1) == 12, "");

// 0x14099ff30 sub_14099ff30 (126 bytes)
// likely: that there is no result (heuristic)
void sub_14099ff30(struct s_14099ff30_0 *a1, struct s_14099ff30_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x80_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 21)(v1, 9) /* likely */;
        if (v2 != NULL) {
            sub_140983f60(local_18, a2);
            VCALL(v2, 27)(v2, local_18) /* likely */;
        }
    }
    v3 = a2->f0x8_32;
    a1->f0x88_64 = a2->f0x0_64;
    a1->f0x90_32 = v3;
    return;
}

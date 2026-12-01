/* sub_140d01220 @ 0x140d01220
 * 107 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d01265 (indirect)
 *   0x140d01282 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d01220(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01220_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01220_0) == 136, "");

// 0x140d01220 sub_140d01220 (107 bytes)
// likely: that there is no result (heuristic)
void sub_140d01220(struct s_140d01220_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint8_t local_18[8];

    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 9) {
        local_28 = 0;
        *(uint32_u *)local_20 = 2;
        *(uint8_t *)local_18 = a3 != 0;
        v1 = (void *)a1->f0x70_64;
        VCALL(v1, 13)(v1, a1->f0x80_64, a2, local_38) /* likely */;
        if ((*(uint8_t *)local_20 & 0x40) != 0) {
            v2 = (void *)local_28;
            VCALL(v2, 2)(v2, local_38, *(uint64_u *)local_18) /* likely */;
        }
    }
    return;
}

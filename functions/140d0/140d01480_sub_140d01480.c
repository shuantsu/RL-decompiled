/* sub_140d01480 @ 0x140d01480
 * 109 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d014c7 (indirect)
 *   0x140d014e4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d01480(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01480_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01480_0) == 136, "");

// 0x140d01480 sub_140d01480 (109 bytes)
// likely: that there is no result (heuristic)
void sub_140d01480(struct s_140d01480_0 *a1, uint32_t a2, float a3)
{
    void *v1, *v2;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint64_t local_18;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 9) {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        local_18 = as_u64((double)a3);
        v1 = (void *)a1->f0x70_64;
        VCALL(v1, 13)(v1, a1->f0x80_64, a2, local_38) /* likely */;
        if ((*(uint8_t *)local_20 & 0x40) != 0) {
            v2 = (void *)local_28;
            VCALL(v2, 2)(v2, local_38, local_18) /* likely */;
        }
    }
    return;
}

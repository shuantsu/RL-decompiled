/* sub_14080cf10 @ 0x14080cf10
 * 55 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080cf2b (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14080cf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080cf10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14080cf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080cf10_0) == 680, "");

// 0x14080cf10 sub_14080cf10 (55 bytes)
// likely: the result (heuristic)
int32_t sub_14080cf10(struct s_14080cf10_0 *a1, void *a2)
{
    if (a2 == NULL) {
        a2 = (void *)a1->f0x2a0_64;
        if (a2 == NULL) {
            return 0;
        }
    }
    if (VCALL(a2, 179)(a2) /* likely */ == 0) {
        return 0;
    }
    return 1;
}

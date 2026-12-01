/* sub_14080cf50 @ 0x14080cf50
 * 66 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080cf63 (indirect)
 *   0x14080cf7b (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14080cf50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080cf50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080cf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080cf50_0) == 680, "");

// 0x14080cf50 sub_14080cf50 (66 bytes)
// likely: the result (heuristic)
int32_t sub_14080cf50(struct s_14080cf50_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x2a0_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 179)(v1) /* likely */;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 211)(v2) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}

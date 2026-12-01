/* sub_1403e1ff0 @ 0x1403e1ff0
 * 111 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e201c (indirect)
 *   0x1403e2033 (indirect)
 *   0x1403e2040 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403e1ff0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e1ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1ff0_0) == 48, "");

// 0x1403e1ff0 sub_1403e1ff0 (111 bytes)
// likely: the result (heuristic)
int32_t sub_1403e1ff0(struct s_1403e1ff0_0 *a1)
{
    void *v1, *v2, *v3;

    if (a1->f0x1c_32 != 0) {
        return 0;
    }
    do {
        v1 = (void *)a1->f0x8_64;
        VCALL(v1, 5)(v1, 0xffffffff) /* likely */;
        v2 = (void *)a1->f0x20_64;
        a1->f0x20_64 = 0;
        if (v2 == NULL) continue;
        do {
            VCALL(v2, 1)(v2) /* likely */;
            v3 = (void *)a1->f0x28_64;
            v2 = (void *)VCALL(v3, 6)(v3, a1) /* likely */;
        } while (v2 != NULL);
    } while (a1->f0x1c_32 == 0);
    return 0;
}

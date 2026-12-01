/* sub_14139e5d0 @ 0x14139e5d0
 * 122 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139e612 (indirect)
 *   0x14139e62e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14139e5d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139d930_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14139e5d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e5d0_0) == 40, "");

// 0x14139e5d0 sub_14139e5d0 (122 bytes)
// likely: the result (heuristic)
int32_t sub_14139e5d0(struct s_14139e5d0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x10_64 + ((v1 * 3 - 3) << 3));
        do {
            a1->f0x20_64 = a1->f0x20_64 - 1;
            v3 = *(uint64_u *)v2;
            if (v3 != 0) {
                v4 = (void *)a1->f0x0_64;
                VCALL(v4, 12)(v4, v3) /* likely */;
            }
            v2 = v2 - 24;
        } while (a1->f0x20_64 != 0);
        v5 = (void *)a1->f0x0_64;
        a1->f0x20_64 = a1->f0x20_64 - 1;
        VCALL(v5, 12)(v5, a1->f0x10_64) /* likely */;
    }
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    return 0;
}

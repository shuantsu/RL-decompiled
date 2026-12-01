/* sub_1407a0390 @ 0x1407a0390
 * 135 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a03a5 sub_1405aa190
 *   0x1407a03cf (indirect)
 *   0x1407a03f1 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a0390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407a0390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0390_1) == 28, "");

struct s_1407a0390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0390_0) == 84, "");

// 0x1407a0390 sub_1407a0390 (135 bytes)
// likely: the result (heuristic)
struct s_1407a0390_0 *sub_1407a0390(struct s_1407a0390_0 *a1, struct s_1407a0390_1 *a2)
{
    void *v1;
    int32_t v2, v3;

    sub_1405aa190(a1, a2) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 27;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if ((int32_t)a1->f0x8_32 <= 619) {
        a2->f0x18_32 = a2->f0x18_32 | 0xffff0000;
    }
    return a1;
}

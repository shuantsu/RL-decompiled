/* sub_141067f60 @ 0x141067f60
 * 151 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067f89 sub_141067ef0
 *   0x141067fcd (indirect)
 *   0x141067fe7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141067f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067f60_0) == 63, "");

// 0x141067f60 sub_141067f60 (151 bytes)
// likely: the result (heuristic)
int32_t sub_141067f60(struct s_141067f60_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = a1->f0x3e_8 & 6;
    a1->f0x3c_16 = 1;
    if (v1 == 6 && a1->f0x0_64 != 0) {
        if ((uint32_t)sub_141067ef0(a1, a1->f0x38_32) != 1) {
            return 2;
        }
        a1->f0x3e_8 = ((a1->f0x38_32 == a1->f0x30_32) | (a1->f0x3e_8 & 0xfe)) & 0xfb;
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, local_18) /* likely */;
        v3 = (void *)a1->f0x0_64;
        local_10 = 0;
        VCALL(v3, 5)(v3, local_18) /* likely */;
    }
    return 1;
}

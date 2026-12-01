/* sub_1411766a0 @ 0x1411766a0
 * 124 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411766d3 sub_141176380
 *   0x141176709 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411766a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141176380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411766a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64; /* pointer */
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411766a0_0) == 1044, "");

// 0x1411766a0 sub_1411766a0 (124 bytes)
// likely: the result (heuristic)
void *sub_1411766a0(struct s_1411766a0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x408_64;
    if (v1 == NULL) {
        v2 = a1->f0x410_32;
        if (v2 != 255) {
            v3 = v2;
        } else {
            sub_141176380(a1);
            v3 = a1->f0x410_32;
        }
        v1 = (void *)(a1->f0x400_64 + 12 + ((int64_t)(int32_t)v3 << 10));
        a1->f0x410_32 = v3 + 1;
        if (v1 == NULL) {
            return v1;
        }
    } else {
        a1->f0x408_64 = *(uint64_u *)v1;
    }
    memset(v1, 0, 1024) /* likely */;
    return v1;
}

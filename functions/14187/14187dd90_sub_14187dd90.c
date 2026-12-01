/* sub_14187dd90 @ 0x14187dd90
 * 185 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187de0c sub_1418635f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187dd90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187dd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187dd90_0) == 152, "");

// 0x14187dd90 sub_14187dd90 (185 bytes)
// likely: the result (heuristic)
uint64_t sub_14187dd90(struct s_14187dd90_0 *a1)
{
    int64_t v1, v8;
    uint64_t v2, v3, v6;
    uint32_t v4, v7;
    void *v5;

    v1 = a1->f0x90_64 - a1->f0x88_64;
    if ((uint32_t)((uint64_t)v1 >> 2) == 0) {
        return v1 >> 2;
    }
    v2 = 0;
    do {
        v3 = v2 << 2;
        if (((uint8_t)(*(uint32_u *)(v3 + a1->f0x88_64) >> 1) & 1) == 0) goto continue_b5;
        v4 = a1->f0x70_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x38_64;
            sub_1418635f0(v4, *(uint32_u *)(*(uint64_u *)(v5 == NULL ? 488 : (uint64_t)v5 + 480) + v2 * 24)) /* likely */;
            v6 = v3 + a1->f0x88_64;
            *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffffd;
        }
    continue_b5:
        v7 = (uint32_t)v2 + 1;
        v8 = a1->f0x90_64 - a1->f0x88_64;
        v2 = v7;
    } while (v7 < (uint32_t)((uint64_t)v8 >> 2));
    return v8 >> 2;
}

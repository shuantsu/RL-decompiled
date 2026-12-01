/* sub_14181f370 @ 0x14181f370
 * 217 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181f421 sub_141753c30
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14181f370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181f370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f370_0) == 152, "");

struct s_14181f370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14181f370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f370_32) == 16, "");

// 0x14181f370 sub_14181f370 (217 bytes)
// likely: the result (heuristic)
int8_t sub_14181f370(struct s_14181f370_0 *a1, void *a2)
{
    uint32_t v1, v11;
    void *v2, *v3;
    uint64_t v4, v5, v8, v9;
    struct s_14181f370_32 *v6, *v7, *v10;

    v1 = a1->f0x6c_32;
    v2 = (void *)a1->f0x70_64;
    if (v1 == 0) {
        return 0;
    }
    v3 = v2;
    v4 = 0;
    do {
        v5 = *(uint64_u *)v3;
        if (((uint8_t)v5 & 1) == 0) goto continue_14181f3b1;
        v6 = (struct s_14181f370_32 *)(v5 & 0xfffffffffffffffe);
        v7 = NULL;
        do {
            if (v6->f0x0_64 != (uint64_t)a2) goto continue_14181f3a8;
            if (v7 == NULL) {
                v8 = v6->f0x8_64;
                if (v8 == 0) {
                    a1->f0x6c_32 = a1->f0x6c_32 - 1;
                    *(uint64_u *)(v2 + (v4 << 3)) = *(uint64_u *)(v2 + ((uint64_t)a1->f0x6c_32 << 3));
                } else {
                    *(uint64_u *)(v2 + (v4 << 3)) = v8 | 1;
                }
            } else {
                v7->f0x8_64 = v6->f0x8_64;
            }
            v9 = a1->f0x88_64;
            if (a1->f0x90_64 <= v9) {
                sub_141753c30((void *)a1 + 128, (uint32_t)(((int64_t)(v9 - a1->f0x80_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0x88_64 = v6;
            a1->f0x88_64 = a1->f0x88_64 + 8;
            return a1->f0x6c_32 == 0;
        continue_14181f3a8:
            v10 = (struct s_14181f370_32 *)v6->f0x8_64;
            v7 = v6;
            v6 = v10;
        } while (v6 != NULL);
    continue_14181f3b1:
        v11 = (uint32_t)v4 + 1;
        v3 = v3 + 8;
        v4 = v11;
    } while (v11 < v1);
    return 0;
}

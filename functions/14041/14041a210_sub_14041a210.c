/* sub_14041a210 @ 0x14041a210
 * 340 bytes, 11 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041a342 sub_14041f3f0
 *   0x14041a355 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14041a210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041a210_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14041a210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041a210_0) == 188, "");

struct s_14041a210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041a210_32) == 24, "");

// 0x14041a210 sub_14041a210 (340 bytes)
// likely: the result (heuristic)
void *sub_14041a210(struct s_14041a210_0 *a1, void *a2)
{
    int32_t v1, v12;
    uint64_t v2, v15;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v14;
    void *v11, *v13, *v17;
    struct s_14041a210_32 *v16;

    for (;;) {
        v1 = a1->f0xb8_32;
        if (v1 == 0) {
            return NULL;
        }
        v2 = a1->f0xb0_64;
        v3 = (0x9e3779b9 - (uint32_t)(uint64_t)a2) ^ ((uint32_t)(uint64_t)a2 << 8);
        v4 = -(uint32_t)(v3 + (uint64_t)a2) ^ (v3 >> 13);
        v5 = ((uint32_t)(uint64_t)a2 - v4 - v3) ^ (v4 >> 12);
        v6 = (v3 - v5 - v4) ^ (v5 << 16);
        v7 = (v4 - v5 - v6) ^ (v6 >> 5);
        v8 = (v5 - v7 - v6) ^ (v7 >> 3);
        v9 = (v8 << 10) ^ (v6 - v8 - v7);
        v10 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 168 : 0) | v2) + ((((int32_t)(v7 - v9 - v8) ^ ((uint64_t)v9 >> 15)) & ((int64_t)v1 - 1)) << 2));
        if (v10 == -1) {
            return NULL;
        }
        v11 = (void *)a1->f0x70_64;
        v12 = v10;
        for (;;) {
            v13 = v11 + (int64_t)v12 * 24;
            if (*(uint64_u *)v13 == (uint64_t)a2) break;
            v14 = *(uint32_u *)(v13 + 16);
            if (v14 == -1) {
                return NULL;
            }
            v12 = v14;
        }
        v15 = v13 == NULL ? 0 : (uint64_t)v13 + 8;
        if (v15 != 0) goto continue_14041a336;
        return NULL;
    continue_14041a336:
        v16 = *(ptr_u *)v15;
        sub_14041f3f0((void *)a1 + 112, a2, v16);
        v17 = (void *)v16->f0x0_64;
        v16->f0x10_64 = v16->f0x10_64 & 0xffffff7fffffffff;
        if ((uint32_t)VTCALL(v17, 14)(v16) /* likely */ == 0) break;
    }
    return (void *)v16;
}

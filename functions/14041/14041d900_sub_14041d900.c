/* sub_14041d900 @ 0x14041d900
 * 272 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041d984 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14041d900(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14041d900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d900_0) == 924, "");

struct s_14041d900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d900_32) == 924, "");

// 0x14041d900 sub_14041d900 (272 bytes)
// likely: the result (heuristic)
int32_t sub_14041d900(struct s_14041d900_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4, v6, v8, v10;
    int32_t v2, v5, v9, v12, v14, v15;
    void *v7, *v11;
    struct s_14041d900_32 *v13;

    v1 = a2;
    if ((int32_t)a1->f0x398_32 < 1) {
        return 0;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        if (v2 >= 0 && v3 != v1) goto continue_b14;
        v6 = a1->f0x390_64 + v4;
        v7 = (void *)(v6 + 136);
        if (*(int32_u *)v7 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(v6 + 128) + v8;
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) goto continue_b11;
                if ((uint32_t)VCALL(v11, 57)(v11) /* likely */ == 0) goto continue_b11;
                v12 = *(uint32_u *)(v10 + 8);
                if (v12 < 0) goto continue_b11;
                v13 = *(ptr_u *)v10;
                if (v12 >= (int32_t)v13->f0x398_32) goto continue_b11;
                if ((*(uint32_u *)((int64_t)v12 * 152 + v13->f0x390_64 + 144) & 0x400000) != 0) {
                    return 1;
                }
            continue_b11:
                v14 = v9 + 1;
                v8 = v8 + 16;
                v9 = v14;
            } while (v9 < *(int32_u *)v7);
        }
        v2 = a2;
    continue_b14:
        v15 = v5 + 1;
        v3 = v3 + 1;
        v4 = v4 + 152;
        v5 = v15;
    } while (v5 < (int32_t)a1->f0x398_32);
    return 0;
}

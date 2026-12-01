/* sub_1416949a0 @ 0x1416949a0
 * 166 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141694a0f sub_141694b30
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416949a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_1416949a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416949a0_0) == 624, "");

// 0x1416949a0 sub_1416949a0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_1416949a0(struct s_1416949a0_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v8;
    int64_t v4, v9;
    int32_t v6, v11;
    uint32_t v7;
    uint64_t v10;

    v1 = (void *)a1->f0x268_64;
    if ((int32_t)a1->f0x7c_32 < 1) {
        return;
    }
    v2 = v1 + 60;
    v3 = v2;
    v4 = 0;
    v5 = v1 + 80;
    v6 = 0;
    do {
        v7 = *(uint32_u *)v3;
        if (v4 >= 1) {
            v8 = v2;
            v9 = 0;
            do {
                if (v7 == *(uint32_u *)v8) {
                    v10 = *(uint64_u *)(v1 + (v9 << 3) + 80);
                    if (v10 != 0) goto continue_b8;
                    break;
                }
                v9 = v9 + 1;
                v8 = v8 + 4;
            } while (v9 < v4);
        }
        v10 = sub_141694b30(a1, v7);
    continue_b8:
        *(uint64_u *)v5 = v10;
        v11 = v6 + 1;
        v3 = v3 + 4;
        v4 = v4 + 1;
        v5 = v5 + 8;
        v6 = v11;
    } while (v6 < (int32_t)a1->f0x7c_32);
    return;
}

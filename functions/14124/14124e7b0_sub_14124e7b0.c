/* sub_14124e7b0 @ 0x14124e7b0
 * 97 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e7c5 __chkstk
 *   0x14124e7d7 sub_1411ec540
 *   0x14124e7ea sub_1411ec790
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124e7b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124e7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e7b0_0) == 128, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14124e7b0 sub_14124e7b0 (97 bytes)
// likely: the result (heuristic)
void *sub_14124e7b0(struct s_14124e7b0_0 *a1, void *a2)
{
    int32_t v1, v4;
    uint32_t v2;
    void *v3;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x78_64);
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (void *)sub_1411ec790(a1->f0x78_64, v2);
            if ((uint64_t)a2 == *(uint64_u *)v3) {
                return v3;
            }
            v4 = v2 + 1;
            v2 = v4;
        } while ((int32_t)v2 < v1);
    }
    return NULL;
}

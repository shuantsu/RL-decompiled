/* sub_14121d880 @ 0x14121d880
 * 145 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121d88c __chkstk
 *   0x14121d8a1 sub_1411ec540
 *   0x14121d8db sub_1411ec790
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121d880(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121d7b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121d880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d880_0) == 144, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14121d880 sub_14121d880 (145 bytes)
// likely: the result (heuristic)
int32_t sub_14121d880(struct s_14121d880_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    int64_t v3;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x88_64);
    if (v1 <= 0) {
        return 0;
    }
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            *(uint64_u *)(a2 + (v3 << 3)) = *(uint64_u *)sub_1411ec790(a1->f0x88_64, v2);
            v3 = v3 + 1;
            v2 = v2 + 1;
        } while (v3 < v1);
    }
    return 1;
}

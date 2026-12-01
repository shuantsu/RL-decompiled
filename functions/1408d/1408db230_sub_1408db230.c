/* sub_1408db230 @ 0x1408db230
 * 107 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408db259 sub_140906ef0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408db230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408db230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408db230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db230_0) == 648, "");

struct s_1408db230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db230_32) == 208, "");

// 0x1408db230 sub_1408db230 (107 bytes)
// likely: the result (heuristic)
void *sub_1408db230(struct s_1408db230_0 *a1, void *a2, uint64_t a3)
{
    struct s_1408db230_32 *v1;
    int32_t v2;
    void *v3;

    *(uint64_u *)a2 = 0;
    if (a3 != 0) {
        v1 = (struct s_1408db230_32 *)a1->f0x280_64;
        if (v1 != NULL) {
            v2 = (uint32_t)sub_140906ef0(v1, a3);
            if (v2 >= 1) {
                v3 = *(ptr_u *)(a1->f0x280_64 + 200);
                *(uint64_u *)a2 = *(uint64_u *)(v3 + (int64_t)*(int32_u *)(v3 + (int64_t)v2 * 80 + 64) * 80);
            }
        }
    }
    return a2;
}

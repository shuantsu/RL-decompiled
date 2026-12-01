/* sub_140785990 @ 0x140785990
 * 58 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407859ab sub_1407d3350
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140785990(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140785990_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140785990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407d3350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785990_0) == 136, "");

struct s_140785990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785990_1) == 12, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

// 0x140785990 sub_140785990 (58 bytes)
// likely: the result (heuristic)
struct s_140785990_1 *sub_140785990(struct s_140785990_0 *a1, struct s_140785990_1 *a2)
{
    struct s_1407d3350_0 *v1;

    v1 = (struct s_1407d3350_0 *)a1->f0x80_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    sub_1407d3350(v1, a2, 1);
    return a2;
}

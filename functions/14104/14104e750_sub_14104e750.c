/* sub_14104e750 @ 0x14104e750
 * 50 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e76a sub_141018620
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104e750(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104de80_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14104e750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e750_32 * */
    uint64_t f0x8_64; /* struct s_141018620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e750_32) == 16, "");

struct s_141018620_0; /* likely: accessed elsewhere (types.h) */

// 0x14104e750 sub_14104e750 (50 bytes)
// likely: that there is no result (heuristic)
void sub_14104e750(void *a1, uint32_t a2)
{
    struct s_14104e750_32 *v1;

    v1 = *(ptr_u *)a1;
    while (v1 != NULL) {
        sub_141018620(v1->f0x8_64, a2);
        v1 = (struct s_14104e750_32 *)v1->f0x0_64;
    }
    return;
}

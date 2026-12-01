/* sub_1409484c0 @ 0x1409484c0
 * 59 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409484e2 sub_1403b2ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409484c0(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409484c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1409484c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* struct s_1403b2ec0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409484c0_0) == 144, "");

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409484c0 sub_1409484c0 (59 bytes)
void sub_1409484c0(struct s_1409484c0_0 *a1)
{
    struct s_1403b2ec0_0 *v1;

    a1->f0x80_64 = 0;
    v1 = (struct s_1403b2ec0_0 *)a1->f0x88_64;
    if (v1 != NULL) {
        sub_1403b2ec0(v1);
        a1->f0x88_64 = 0;
    }
    a1->f0x0_32 = 0;
    return;
}

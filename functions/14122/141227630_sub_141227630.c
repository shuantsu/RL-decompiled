/* sub_141227630 @ 0x141227630
 * 39 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227635 __chkstk
 * tail calls:
 *   sub_1411f1800
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_141227630(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141227630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f1800_0 * */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227630_0) == 56, "");

struct s_1411f1800_0; /* likely: accessed elsewhere (types.h) */

// 0x141227630 sub_141227630 (39 bytes)
uint64_t sub_141227630(struct s_141227630_0 *a1, uint32_t a2)
{
    struct s_1411f1800_0 *v1;

    __chkstk();
    a1->f0x34_32 = a2;
    v1 = (struct s_1411f1800_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return /*rax*/ 40;
    }
    return sub_1411f1800(v1, a2);
}

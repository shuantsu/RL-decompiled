/* sub_1411ea1f0 @ 0x1411ea1f0
 * 110 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ea1fb __chkstk
 *   0x1411ea20f s2i_ASN1_INTEGER
 *   0x1411ea239 sub_1411e8610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 * interface:
 *   signature: i32@rax sub_1411ea1f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ea1f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411ea1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ea1f0_0) == 24, "");

// 0x1411ea1f0 sub_1411ea1f0 (110 bytes)
// likely: the result (heuristic)
int32_t sub_1411ea1f0(struct s_1411ea1f0_0 *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = s2i_ASN1_INTEGER(0, a1->f0x10_64);
    if (v1 != 0) {
        *(uint64_u *)a2 = v1;
        return 1;
    }
    sub_1411e8610(4, "name=", a1->f0x8_64, ", value=", a1->f0x10_64) /* likely */;
    return 0;
}

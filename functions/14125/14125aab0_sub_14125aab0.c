/* sub_14125aab0 @ 0x14125aab0
 * 117 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125aac0 __chkstk
 *   0x14125aadd sub_14125ae60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14125aab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125aab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14125aab0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[88];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125aab0_0) == 93, "");

// 0x14125aab0 sub_14125aab0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_14125aab0(struct s_14125aab0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v2 = sub_14125ae60(a1, a2, (void *)a1 + 8, v1);
    if ((a1->f0x5c_8 & 1) == 0) {
        *(uint8_t *)(a2 + (uint32_t)v2) = 10;
        v2 = (uint32_t)v2 + 1;
    }
    *(uint8_t *)(a2 + (uint32_t)v2) = 0;
    a1->f0x0_32 = 0;
    *(uint32_u *)a3 = v2;
    return;
}

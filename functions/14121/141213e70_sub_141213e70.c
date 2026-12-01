/* sub_141213e70 @ 0x141213e70
 * 57 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213e7b __chkstk
 *   0x141213e96 sub_14000b700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141213e70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213e70_0) == 20, "");

// 0x141213e70 sub_141213e70 (57 bytes)
// likely: that there is no result (heuristic)
void sub_141213e70(struct s_141213e70_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = (void *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_14000b700(v1, (int64_t)(int32_t)a1->f0xc_32 << 3);
        }
        a1->f0x10_32 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

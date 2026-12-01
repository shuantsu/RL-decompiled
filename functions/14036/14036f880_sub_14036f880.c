/* sub_14036f880 @ 0x14036f880
 * 60 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036f8ae sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14036f880(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036d330_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14036f880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f880_0) == 16, "");

// 0x14036f880 sub_14036f880 (60 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14036f880(struct s_14036f880_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v1 = a1->f0x0_64;
        if (v1 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v1, a2 * a3, 8) /* likely */;
        }
    }
    return;
}

/* sub_1411a3050 @ 0x1411a3050
 * 61 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a3057 __chkstk
 *   0x1411a3065 sub_1411a6cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a3050(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411a3050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1588];
    uint32_t f0x634_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3050_0) == 1592, "");

struct s_1411a3050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3050_32) == 8, "");

// 0x1411a3050 sub_1411a3050 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1411a3050(struct s_1411a3050_0 *a1, uint64_t a2)
{
    struct s_1411a3050_32 *v1;

    __chkstk();
    v1 = (struct s_1411a3050_32 *)sub_1411a6cb0(a2);
    if (v1 == NULL || (v1->f0x4_32 & a1->f0x634_32) != 0) {
        return 1;
    }
    return 0;
}

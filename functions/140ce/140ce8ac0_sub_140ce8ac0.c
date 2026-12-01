/* sub_140ce8ac0 @ 0x140ce8ac0
 * 42 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce8ad0 sub_140ce8af0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i64@rax sub_140ce8ac0(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce8af0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce8ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8ac0_32) == 128, "");

// 0x140ce8ac0 sub_140ce8ac0 (42 bytes)
// likely: the result (heuristic)
void *sub_140ce8ac0(uint64_t a1, uint32_t a2)
{
    struct s_140ce8af0_0 *v1;
    struct s_140ce8ac0_32 *v2;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 != NULL) {
        v2 = (struct s_140ce8ac0_32 *)sub_140ce8af0(v1, a2);
        if (v2 != NULL) {
            return (void *)v2->f0x78_64;
        }
    }
    return NULL;
}

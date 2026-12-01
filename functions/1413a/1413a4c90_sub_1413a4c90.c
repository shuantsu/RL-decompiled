/* sub_1413a4c90 @ 0x1413a4c90
 * 118 bytes, 10 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4cb8 sub_1413a7b40
 *   0x1413a4cdb sub_1413a7d30
 *   0x1413a4cec sub_1413a7b60
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a4c90(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1413a4c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4c90_0) == 200, "");

struct s_1413a4c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7b40_0 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4c90_32) == 11, "");

struct s_1413a7b40_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a4c90 sub_1413a4c90 (118 bytes)
// likely: the result (heuristic)
void *sub_1413a4c90(struct s_1413a4c90_0 *a1)
{
    struct s_1413a4c90_32 *v1, *v3, *v5;
    struct s_1413a7b40_0 *v2, *v4;

    v1 = (struct s_1413a4c90_32 *)a1->f0xc0_64;
    if (v1 != NULL) {
        if (v1->f0xa_8 != 0) {
            v2 = (struct s_1413a7b40_0 *)v1->f0x0_64;
            if (v2 != NULL) {
                if ((uint8_t)sub_1413a7b40(v2) != 0) {
                    v3 = (struct s_1413a4c90_32 *)a1->f0xc0_64;
                    if (v3->f0xa_8 != 0) {
                        v4 = (struct s_1413a7b40_0 *)v3->f0x0_64;
                        if (v4 != NULL) {
                            sub_1413a7d30(v4, 1) /* likely */;
                        }
                    }
                }
            }
        }
    }
    v5 = (struct s_1413a4c90_32 *)a1->f0xc0_64;
    if (v5 != NULL) {
        sub_1413a7b60(v5);
    }
    a1->f0xc0_64 = 0;
    return (void *)a1 + 88;
}

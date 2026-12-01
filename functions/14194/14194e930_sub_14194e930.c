/* sub_14194e930 @ 0x14194e930
 * 56 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e946 sub_141968c20
 * tail calls:
 *   sub_14194e050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14194e930(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194e930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141968c20_0 * */
    uint64_t f0x20_64; /* struct s_14194e050_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e930_0) == 40, "");

struct s_141968c20_0; /* likely: accessed elsewhere (types.h) */

struct s_14194e050_0; /* likely: accessed elsewhere (types.h) */

// 0x14194e930 sub_14194e930 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14194e930(struct s_14194e930_0 *a1)
{
    struct s_141968c20_0 *v1;
    struct s_14194e050_0 *v2;

    v1 = (struct s_141968c20_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_141968c20(v1, (void *)a1 + 80);
    }
    v2 = (struct s_14194e050_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    sub_14194e050(v2, (void *)a1 + 80); return;
}

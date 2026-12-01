/* sub_141597d60 @ 0x141597d60
 * 77 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597d74 sub_14157ac90
 *   0x141597d8f sub_141655c20
 *   0x141597d9d sub_14164f4e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141597d60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14164f4e0_0 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_141597d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597d60_0) == 120, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14164f4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141597d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141597d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597d60_32) == 88, "");

// 0x141597d60 sub_141597d60 (77 bytes)
// likely: that there is no result (heuristic)
void sub_141597d60(struct s_141597d60_0 *a1, uint64_t a2, struct s_14157ac90_1 *a3)
{
    struct s_14164f4e0_0 *v1, *v3;
    struct s_141597d60_32 *v2;

    sub_14157ac90((void *)a1 + 112, a3);
    v1 = (struct s_14164f4e0_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (struct s_141597d60_32 *)a1->f0x70_64;
        if (v2 != NULL) {
            v2 = (struct s_141597d60_32 *)v2->f0x50_64;
        }
        sub_141655c20(v1, v2);
    }
    v3 = (struct s_14164f4e0_0 *)a1->f0x60_64;
    if (v3 != NULL) {
        sub_14164f4e0(v3);
    }
    return;
}

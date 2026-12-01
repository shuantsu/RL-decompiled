/* sub_1413938b0 @ 0x1413938b0
 * 100 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413938d0 sub_14135f680
 *   0x1413938dd sub_14135f680
 *   0x1413938ea sub_14137b5a0
 *   0x1413938f8 sub_14137b5a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413938b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413938b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f680_0 * */
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413938b0_0) == 16, "");

// 0x1413938b0 sub_1413938b0 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1413938b0(struct s_1413938b0_0 *a1, struct s_14135f680_0 *a2, struct s_14135f680_0 *a3)
{
    struct s_14135f680_0 *v1;
    struct s_14135f680_0 *v2;

    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    v1 = (struct s_14135f680_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    v2 = (struct s_14135f680_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_14137b5a0(v2);
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return;
}

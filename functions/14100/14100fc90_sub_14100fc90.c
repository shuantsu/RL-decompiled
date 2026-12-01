/* sub_14100fc90 @ 0x14100fc90
 * 64 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100fcaa sub_1410044d0
 * tail calls:
 *   sub_140fe3a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100fc90(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100fc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140fe3a60_1 * */
    uint8_t _pad_0x138[128];
    uint64_t f0x1b8_64; /* struct s_1410044d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fc90_0) == 448, "");

struct s_1410044d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3a60_2; /* likely: accessed elsewhere (types.h) */

struct s_140fe3a60_1; /* likely: accessed elsewhere (types.h) */

// 0x14100fc90 sub_14100fc90 (64 bytes)
void sub_14100fc90(struct s_14100fc90_0 *a1)
{
    struct s_140fe3a60_2 *v1;

    if (a1->f0x130_64 == 0) {
        return;
    }
    v1 = (struct s_140fe3a60_2 *)sub_1410044d0(a1->f0x1b8_64);
    sub_140fe3a60(__noarg, a1->f0x130_64, v1); return;
}

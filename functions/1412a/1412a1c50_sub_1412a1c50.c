/* sub_1412a1c50 @ 0x1412a1c50
 * 71 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a1c57 __chkstk
 *   0x1412a1c78 sub_141296420
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a1c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a1c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1c50_0) == 56, "");

struct s_1412a1c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
    uint64_t f0x20_64; /* struct s_141214310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1c50_1) == 40, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a1c50 sub_1412a1c50 (71 bytes)
// likely: the result (heuristic)
int32_t sub_1412a1c50(struct s_1412a1c50_0 *a1, struct s_1412a1c50_1 *a2)
{
    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    sub_141296420(a1, a2->f0x10_64, a2->f0x18_64, a2->f0x20_64);
    a1->f0x34_32 = 0;
    return 1;
}

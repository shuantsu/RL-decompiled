/* sub_141608680 @ 0x141608680
 * 70 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416086b2 sub_1413cc2a0
 * tail calls:
 *   sub_1413c7a50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141608680(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608680_0) == 96, "");

struct s_141608680_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608680_2) == 104, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141608680 sub_141608680 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141608680(struct s_141608680_0 *a1, uint64_t a2, struct s_141608680_2 *a3, uint32_t a4)
{
    uint32_t v1;

    if (a4 != a1->f0x5c_32) {
        if (a4 != a1->f0x54_32) {
            v1 = a4 == a1->f0x58_32 ? (uint32_t)8 : 0;
        } else {
            v1 = 4;
        }
    } else {
        v1 = 12;
    }
    sub_1413c7a50(sub_1413cc2a0(a3->f0x60_64), v1); return;
}

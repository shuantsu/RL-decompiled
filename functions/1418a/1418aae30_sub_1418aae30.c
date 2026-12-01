/* sub_1418aae30 @ 0x1418aae30
 * 122 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418aae8b sub_14180a860
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418aae30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418aae30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* pointer */
    uint32_t f0x610_32;
    uint8_t _pad_0x614[308];
    uint64_t f0x748_64;
    uint64_t f0x750_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aae30_0) == 1880, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

// 0x1418aae30 sub_1418aae30 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1418aae30(struct s_1418aae30_0 *a1, struct s_14180a490_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x748_64 == 0 || a1->f0x750_64 == 0) {
        return;
    }
    if (a1->f0x610_32 != 0) {
        v1 = 0;
        do {
            sub_14180a860(a2, a1->f0x608_64 + v1 * 36, 0xff0000, 0);
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < a1->f0x610_32);
    }
    return;
}

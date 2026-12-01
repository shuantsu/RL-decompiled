/* sub_14181edf0 @ 0x14181edf0
 * 145 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181ee2e sub_14180a860
 *   0x14181ee5f (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14181edf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181edf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[89];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181edf0_0) == 154, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

// 0x14181edf0 sub_14181edf0 (145 bytes)
// likely: the result (heuristic)
uint64_t sub_14181edf0(struct s_14181edf0_0 *a1, struct s_14180a490_0 *a2)
{
    uint64_t v1, v3, v4, v5;
    int64_t v2;
    void *v6;

    if (a1->f0x99_8 == 0) {
        v1 = (a1->f0x28_8 & 1) != 0 ? (uint32_t)0x990000 : 0xff9933;
    } else {
        v1 = 0xffffcc;
    }
    sub_14180a860(a2, (void *)a1 + 76, v1, 0);
    v2 = a1->f0x38_64 - a1->f0x30_64;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        v3 = v2 >> 3;
    } else {
        v4 = 0;
        v5 = (uint32_t)((uint64_t)v2 >> 3);
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x30_64);
            v3 = VCALL(v6, 4)(v6, a2) /* likely */;
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return v3;
}

/* sub_1416ee620 @ 0x1416ee620
 * 116 bytes, 10 blocks, 32 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416ee620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ee620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ee620_32 * */
    uint8_t _pad_0x8[1064];
    uint64_t f0x430_64; /* pointer */
    uint8_t _pad_0x438[40];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee620_0) == 1136, "");

struct s_1416ee620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee620_32) == 444, "");

// 0x1416ee620 sub_1416ee620 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ee620(struct s_1416ee620_0 *a1, void *a2)
{
    struct s_1416ee620_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;

    v1 = (struct s_1416ee620_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)(a1->f0x430_64 + 88);
    if (v2 != 0) {
        return ((fn_t)v2)(a1, a2, 0, 0) /* likely */;
    }
    if (((uint8_t)v1->f0x1b8_32 & 0x15) != 1) {
        v3 = 0;
    } else {
        *(uint64_u *)a2 = a1->f0x460_64;
        v3 = 1;
    }
    if (((uint8_t)v1->f0x1b8_32 & 0x2a) != 2) {
        return v3;
    }
    v4 = a1->f0x468_64;
    if (a1->f0x460_64 != v4 || v3 == 0) {
        v5 = v3 != 0;
        *(uint64_u *)(a2 + (v5 << 3)) = v4;
    } else {
        v5 = 0;
    }
    return v3 | ((uint32_t)1 << ((uint32_t)(v5 + 16) & 0x1f));
}

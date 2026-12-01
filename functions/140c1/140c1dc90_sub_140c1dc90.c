/* sub_140c1dc90 @ 0x140c1dc90
 * 173 bytes, 17 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1dcb9 sub_1403a4e40
 *   0x140c1dcfe sub_1403a4e40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d773a8 u"jpeg"
 *   0x141d773b8 u"png"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140c1dc90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2af90_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140c1dc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1dc90_1) == 12, "");

// 0x140c1dc90 sub_140c1dc90 (173 bytes)
// likely: the result (heuristic)
uint64_t sub_140c1dc90(uint64_t a1, struct s_140c1dc90_1 *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v7;
    int64_t v4;

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    v2 = sub_1403a4e40(v1, u"jpeg");
    if (v2 != 0) {
        if (a2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a2->f0x0_64;
        }
        v4 = v2 - v3;
        if ((uint32_t)((uint64_t)v4 >> 1) != -1) {
            return ((uint64_t)(v4 >> 1) & 0xffffffffffffff00) | 1;
        }
    }
    if (a2->f0x8_32 == 0) {
        v5 = (void *)&g_141a682c0;
    } else {
        v5 = (void *)a2->f0x0_64;
    }
    v6 = sub_1403a4e40(v5, u"png");
    if (v6 == 0) {
        return v6;
    }
    if (a2->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a2->f0x0_64;
    }
    return (uint32_t)((v6 - v7) >> 1) != -1 ? (uint32_t)2 : 0;
}

/* sub_1412141c0 @ 0x1412141c0
 * 142 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412141d0 __chkstk
 *   0x1412141fd sub_141215000
 *   0x14121422a memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412141c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412141c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412141c0_1) == 21, "");

struct s_1412141c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412141c0_0) == 20, "");

// 0x1412141c0 sub_1412141c0 (142 bytes)
// likely: the result (heuristic)
struct s_1412141c0_0 *sub_1412141c0(struct s_1412141c0_0 *a1, struct s_1412141c0_1 *a2)
{
    uint32_t v1;
    struct s_1412141c0_0 *v2;

    __chkstk();
    if ((a2->f0x14_8 & 4) == 0) {
        v1 = a2->f0x8_32;
    } else {
        v1 = a2->f0xc_32;
    }
    if ((void *)a1 == a2) {
        return a1;
    }
    if ((int32_t)v1 > (int32_t)a1->f0xc_32) {
        v2 = (struct s_1412141c0_0 *)sub_141215000(a1, v1);
    } else {
        v2 = a1;
    }
    if (v2 == NULL) {
        return v2;
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        memcpy(a1->f0x0_64, a2->f0x0_64, (int64_t)(int32_t)v1 << 3) /* likely */;
    }
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

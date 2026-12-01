/* sub_1413c3cb0 @ 0x1413c3cb0
 * 65 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140004510
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142010590 "1.2.7"
 * interface:
 *   signature: i32@rax sub_1413c3cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct class_141dfd910; /* likely: a class, its layout is in types.h */

struct s_1413c3cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct class_2455 * */
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3cb0_0) == 84, "");

// 0x1413c3cb0 sub_1413c3cb0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1413c3cb0(struct s_1413c3cb0_0 *a1, struct class_141dfd910 *a2, uint64_t a3, uint32_t a4)
{
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x30_64 = (uint64_t)sub_1413c3c80;
    a1->f0x10_64 = a3;
    a1->f0x38_64 = (uint64_t)sub_1413c3ca0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x18_32 = a4;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    return sub_140004510(a1, "1.2.7", 88);
}

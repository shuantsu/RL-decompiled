/* sub_14195df70 @ 0x14195df70
 * 106 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195df93 sub_14194ce50
 * tail calls:
 *   sub_1419395c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14195df70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_14195df70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195df70_0) == 80, "");

// 0x14195df70 sub_14195df70 (106 bytes)
// likely: that there is no result (heuristic)
void sub_14195df70(struct s_14195df70_0 *a1, struct class_1420a5800 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x10_32;
    sub_14194ce50((void *)a1 + 72, v1);
    v2 = a1->f0x48_64 + ((uint64_t)v1 >> 5 << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 & ~shl32(1, (uint8_t)(v1 & 0x1f));
    sub_1419395c0((void *)a1 + 8, a2); return;
}

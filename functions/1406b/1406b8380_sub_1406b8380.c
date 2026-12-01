/* sub_1406b8380 @ 0x1406b8380
 * 66 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b83b0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1406b8380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ddd8; /* likely: a class, its layout is in types.h */

struct s_1406b8380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8380_32) == 152, "");

// 0x1406b8380 sub_1406b8380 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_1406b8380(struct class_141b5ddd8 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1406b8380_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x90_64;
        if (v2 != NULL) {
            return VCALL(v2, 84)(v2, a1, a2, a3, a4) /* likely */;
        }
    }
    return 0;
}

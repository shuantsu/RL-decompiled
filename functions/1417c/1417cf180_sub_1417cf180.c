/* sub_1417cf180 @ 0x1417cf180
 * 142 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd34b
 * calls:
 *   0x1417cf1b0 (indirect)
 *   0x1417cf1cf (indirect)
 *   0x1417cf1dd (indirect)
 *   0x1417cf1ec (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab78 g_14255ab78 write 4
 * interface:
 *   signature: void sub_1417cf180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cf180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cf180_1) == 28, "");

struct s_1417cf180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2096];
    uint64_t f0x830_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cf180_0) == 2104, "");

// 0x1417cf180 sub_1417cf180 (142 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1417cf180(struct s_1417cf180_0 *a1, struct s_1417cf180_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v4;

    *(uint32_u *)&g_14255ab78 = 1;
    v1 = (void *)a2->f0x10_64;
    v2 = (void *)VCALL(v1, 16)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v3 = (void *)a1->f0x830_64;
    if (v3 != NULL) {
        if ((uint8_t)VCALL(v3, 1)(v3, v2, a2->f0x18_32) /* likely */ != 0) {
            v4 = (void *)VCALL(v2, 58)(v2) /* likely */;
            VCALL(v4, 128)(v4, v2) /* likely */;
        }
    }
    *(uint32_u *)&g_14255ab78 = 0;
    return;
}

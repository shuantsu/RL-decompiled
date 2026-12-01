/* sub_1416efb00 @ 0x1416efb00
 * 55 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416efb15 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416efb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416efb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efb00_0) == 32, "");

struct s_1416efb00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efb00_1) == 40, "");

// 0x1416efb00 sub_1416efb00 (55 bytes)
// likely: that there is no result (heuristic)
void sub_1416efb00(struct s_1416efb00_0 *a1, struct s_1416efb00_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x18_64;
    if (v1 != 0) {
        ((fn_t)a1->f0x18_64)(v1) /* likely */;
        a2->f0x18_64 = 0;
    }
    a2->f0x20_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a2) /* likely */; return;
}

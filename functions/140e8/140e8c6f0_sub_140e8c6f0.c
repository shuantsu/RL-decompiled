/* sub_140e8c6f0 @ 0x140e8c6f0
 * 93 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8c71e (indirect)
 *   0x140e8c734 sub_140f1de80
 * tail calls:
 *   sub_1405cb2f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8c6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8c6f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8c6f0_1) == 48, "");

struct s_140e8c6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8c6f0_0) == 244, "");

// 0x140e8c6f0 sub_140e8c6f0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_140e8c6f0(struct s_140e8c6f0_0 *a1, struct s_140e8c6f0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0xf0_32;
    if (v4 != 0) {
        v5 = v4 == 0;
    } else {
        v5 = (uint32_t)sub_140f1de80(a1) == 0;
    }
    sub_1405cb2f0(a1, v5); return;
}

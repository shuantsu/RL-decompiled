/* sub_140defdb0 @ 0x140defdb0
 * 117 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140defde2 (indirect)
 *   0x140defde4 sub_1402d9050
 *   0x140defe04 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142513060 g_142513060 read 8
 * interface:
 *   signature: void sub_140defdb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140defdb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140defdb0_1) == 48, "");

struct s_140defdb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140defdb0_0) == 112, "");

// 0x140defdb0 sub_140defdb0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140defdb0(struct s_140defdb0_0 *a1, struct s_140defdb0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    a1->f0x68_64 = sub_1402d9050();
    v4 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v4)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142513060, 0), 0, 0) /* likely */; return;
}

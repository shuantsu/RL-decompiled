/* sub_140e097a0 @ 0x140e097a0
 * 114 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e097d5 (indirect)
 *   0x140e097e3 (indirect)
 *   0x140e097f1 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e097a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e097a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e097a0_1) == 48, "");

struct s_140e097a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e097a0_0) == 112, "");

// 0x140e097a0 sub_140e097a0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_140e097a0(struct s_140e097a0_0 *a1, struct s_140e097a0_1 *a2, void *a3)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (void *)a1->f0x68_64;
    if (v4 != NULL) {
        if ((uint32_t)VCALL(v4, 7)(v4) /* likely */ != 0) {
            v5 = (void *)a1->f0x68_64;
            *(uint32_u *)a3 = (uint32_t)VCALL(v5, 8)(v5) /* likely */;
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}

/* sub_140e08770 @ 0x140e08770
 * 120 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e087a2 (indirect)
 *   0x140e087ab sub_140e63130
 *   0x140e087b6 sub_1403078b0
 *   0x140e087d4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e08770(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e08770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08770_1) == 48, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e08770 sub_140e08770 (120 bytes)
// likely: that there is no result (heuristic)
void sub_140e08770(uint64_t a1, struct s_140e08770_1 *a2, void *a3)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    struct s_1403078b0_0 *v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1423db628;
    v5 = (void *)sub_1403078b0(v4, sub_140e63130());
    if (v5 != NULL) {
        *(uint64_u *)a3 = VCALL(v5, 81)(v5) /* likely */;
        return;
    }
    *(ptr_u *)a3 = v5;
    return;
}

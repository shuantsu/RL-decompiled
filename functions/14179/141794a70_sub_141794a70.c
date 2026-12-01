/* sub_141794a70 @ 0x141794a70
 * 189 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141794ab1 (indirect)
 *   0x141794ad4 sub_141794a70
 *   0x141794b11 sub_141794a70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141794a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141794a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794a70_0) == 32, "");

// 0x141794a70 sub_141794a70 (189 bytes)
// likely: that there is no result (heuristic)
void sub_141794a70(struct s_141794a70_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;

    v1 = a5;
    if (a1 == NULL) {
        return;
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    v2 = *(uint32_u *)a3;
    if (v2 > *(uint32_u *)a2) {
        *(uint32_u *)a2 = v2;
    }
    if (a4 != 0) {
        if ((uint8_t)((fn_t)a4)(a1, *(uint32_u *)a3, v1) /* likely */ == 0) {
            return;
        }
    }
    v3 = a1->f0x18_64 & 0xfffffffffffffffe;
    if (v3 != 0) {
        sub_141794a70(v3, a2, a3, a4, v1) /* likely */;
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
    }
    v4 = a1->f0x18_64 & 0xfffffffffffffffe;
    v5 = v4 == 0 ? 0 : v4 + 56;
    if (v5 != 0) {
        sub_141794a70(v5, a2, a3, a4, v1) /* likely */;
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
    }
    return;
}

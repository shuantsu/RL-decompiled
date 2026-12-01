/* sub_1414e0a40 @ 0x1414e0a40
 * 111 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e0a71 (indirect)
 * tail calls:
 *   sub_141516e80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414e0a40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e0a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0a40_0) == 56, "");

// 0x1414e0a40 sub_1414e0a40 (111 bytes)
// likely: that there is no result (heuristic)
void sub_1414e0a40(struct s_1414e0a40_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x28_64 == 0) {
        a1->f0x28_64 = 0;
        sub_141516e80((void *)a1 + 32, (void *)a1 + 24); return;
    }
    if ((a1->f0x30_64 & 0xfffffffffffffffe) != 0) {
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
            a1->f0x20_64 = 0;
        }
        a1->f0x30_64 = 0;
    }
    a1->f0x28_64 = 0;
    sub_141516e80((void *)a1 + 32, (void *)a1 + 24); return;
}

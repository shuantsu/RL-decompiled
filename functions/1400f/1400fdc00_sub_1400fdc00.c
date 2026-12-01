/* sub_1400fdc00 @ 0x1400fdc00
 * 115 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fdc35 (indirect)
 *   0x1400fdc5d class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fdc6c _CxxThrowException (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fdc00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fdc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fdc00_0) == 58, "");

// 0x1400fdc00 sub_1400fdc00 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1400fdc00(struct s_1400fdc00_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v4;
    uint8_t local_58;
    uint8_t local_50[64];

    v1 = a5;
    if (a1->f0x39_8 != 0) {
        v2 = a1->f0x30_64;
        if (*(uint64_u *)a3 > v2) {
            *(uint64_u *)a3 = v2;
        }
    }
    v3 = (void *)a1->f0x28_64;
    v4 = *(ptr_u *)v3;
    local_58 = v1;
    VTCALL(v4, 32)(v3) /* likely */;
    if (a1->f0x39_8 != 0) {
        v5 = a1->f0x30_64;
        v6 = *(uint64_u *)a3;
        if (v5 < v6) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_50);
            _CxxThrowException(local_50, &g_142202438) /* likely */;
            __trap("ud");
        }
        a1->f0x30_64 = v5 - v6;
    }
    return;
}

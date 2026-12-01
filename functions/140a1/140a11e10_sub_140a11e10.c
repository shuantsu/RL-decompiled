/* sub_140a11e10 @ 0x140a11e10
 * 138 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a11e37 TryEnterCriticalSection (import)
 *   0x140a11e48 EnterCriticalSection (import)
 *   0x140a11e75 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a11e10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a11e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11e10_0) == 16, "");

// 0x140a11e10 sub_140a11e10 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140a11e10(struct s_140a11e10_0 *a1, uint32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0x8_32 + ((uint64_t)a2 << 1);
    if (v2 > (int32_t)a1->f0xc_32) {
        a1->f0xc_32 = v2;
        v3 = a1->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(v2 * 48), 8) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}

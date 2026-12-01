/* sub_1413a5360 @ 0x1413a5360
 * 84 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a5378 EnterCriticalSection (import)
 *   0x1413a5395 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a5360(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a5360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5360_0) == 88, "");

// 0x1413a5360 sub_1413a5360 (84 bytes)
// likely: that there is no result (heuristic)
void sub_1413a5360(struct s_1413a5360_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x50_64 + 136;
    EnterCriticalSection(v1) /* likely */;
    if (((uint8_t)a1->f0x44_32 & 3) != 0) {
        if (a1->f0x10_64 != 0) {
            v2 = (void *)a1->f0x10_64;
            VCALL(v2, 14)(v2) /* likely */;
            a1->f0x44_32 = a1->f0x44_32 & 0xfffffffc;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}

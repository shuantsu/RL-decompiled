/* sub_140fe0f90 @ 0x140fe0f90
 * 126 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0fb0 EnterCriticalSection (import)
 *   0x140fe0fe0 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe0f90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0f90_0) == 12, "");

// 0x140fe0f90 sub_140fe0f90 (126 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe0f90(struct s_140fe0f90_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x0_64;
    v3 = v2 + (uint64_t)a1->f0x8_32 * 24;
    if (v2 != v3) {
        while (*(uint32_u *)v2 != a2) {
            v2 = v2 + 24;
            if (v2 == v3) break;
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    v4 = v2 == v3 ? 0 : (uint64_t)v2 + 8;
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
}

/* sub_140fe0f10 @ 0x140fe0f10
 * 122 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0f2b EnterCriticalSection (import)
 *   0x140fe0f70 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fe0f10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0f10_0) == 28, "");

// 0x140fe0f10 sub_140fe0f10 (122 bytes)
// likely: the result (heuristic)
int8_t sub_140fe0f10(struct s_140fe0f10_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint8_t v5;

    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x10_64;
    v3 = ((uint64_t)a1->f0x18_32 << 5) + (uint64_t)v2;
    for (; (uint64_t)v2 != v3; v2 = (uint64_t)v2 + 32) {
        if (*(uint32_u *)v2 == a2) break;
    }
    v4 = (void *)((uint64_t)v2 == v3 ? 0 : (uint64_t)v2 + 8);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = *(uint8_t *)(v4 + 8);
    }
    LeaveCriticalSection(v1, v4, 0) /* likely */;
    return v5;
}

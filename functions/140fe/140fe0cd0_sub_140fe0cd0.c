/* sub_140fe0cd0 @ 0x140fe0cd0
 * 194 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0cfc EnterCriticalSection (import)
 *   0x140fe0d60 (indirect)
 *   0x140fe0d6d LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fe0cd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0cd0_0) == 28, "");

// 0x140fe0cd0 sub_140fe0cd0 (194 bytes)
// likely: the result (heuristic)
int8_t sub_140fe0cd0(struct s_140fe0cd0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    void *v1, *v2, *v4;
    uint64_t v3, v6;
    uint8_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t local_c;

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
        local_28 = *(uint64_u *)(v4 + 16);
        local_10 = a5;
        local_c = *(uint8_t *)(v4 + 8);
        v6 = *(uint64_u *)v4;
        local_20 = a3;
        local_18 = (uint64_t)a4;
        ((fn_t)v6)(&local_28, v4, 0) /* likely */;
        v5 = 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v5;
}

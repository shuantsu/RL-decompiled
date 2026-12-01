/* sub_140fe0da0 @ 0x140fe0da0
 * 154 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0dc4 EnterCriticalSection (import)
 *   0x140fe0e0d (indirect)
 *   0x140fe0e1a LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fe0da0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0da0_0) == 12, "");

// 0x140fe0da0 sub_140fe0da0 (154 bytes)
// likely: the result (heuristic)
int8_t sub_140fe0da0(struct s_140fe0da0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    uint8_t v6;

    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x0_64;
    v4 = v3 + v2 * 24;
    if (v3 != v4) {
        while (*(uint32_u *)v3 != a2) {
            v3 = v3 + 24;
            if (v3 == v4) break;
        }
    }
    v5 = (void *)(v3 == v4 ? 0 : (uint64_t)v3 + 8);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        *(uint64_u *)a3 = *(uint64_u *)(v5 + 8);
        ((fn_t)*(uint64_u *)v5)(a3, v5, 0, v2 * 3) /* likely */;
        v6 = 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}

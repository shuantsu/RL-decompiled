/* sub_140ff6d90 @ 0x140ff6d90
 * 164 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff6dbc EnterCriticalSection (import)
 *   0x140ff6e11 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ff6d90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff6d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6d90_0) == 28, "");

// 0x140ff6d90 sub_140ff6d90 (164 bytes)
// likely: the result (heuristic)
int32_t sub_140ff6d90(struct s_140ff6d90_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5;

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x10_64;
    v3 = v2 + (uint64_t)a1->f0x18_32 * 24;
    for (; v2 != v3; v2 = (uint64_t)v2 + 24) {
        if (*(uint32_u *)v2 == a2) break;
    }
    v4 = (void *)(v2 == v3 ? 0 : (uint64_t)v2 + 8);
    if (v4 != NULL) {
        *(uint32_u *)a3 = *(uint32_u *)(v4 + 8);
        *(uint32_u *)a4 = *(uint32_u *)(v4 + 12);
        v5 = 1;
    } else {
        v5 = 94;
    }
    LeaveCriticalSection(v1, v4, 0) /* likely */;
    return v5;
}

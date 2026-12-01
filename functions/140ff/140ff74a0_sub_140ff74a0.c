/* sub_140ff74a0 @ 0x140ff74a0
 * 156 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff74c9 EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff74a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff74a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff74a0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff74a0_0) == 80, "");

struct s_140ff74a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff74a0_32) == 16, "");

// 0x140ff74a0 sub_140ff74a0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140ff74a0(struct s_140ff74a0_0 *a1, uint32_t a2, void *a3, float a4)
{
    void *v1, *v3;
    struct s_140ff74a0_32 *v2;
    uint64_t v4;

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_140ff74a0_32 *)a1->f0x0_64;
    v3 = (void *)v2 + (uint64_t)a1->f0x8_32 * 48;
    for (; v2 != v3; v2 = (uint64_t)v2 + 48) {
        if (v2->f0x0_32 == a2 && v2->f0x8_64 == (uint64_t)a3) break;
    }
    v4 = v2 == v3 ? 0 : (uint64_t)v2 + 16;
    if (v4 != 0) {
        *(uint64_u *)v4 = a1->f0x48_64;
        *(float_u *)(v4 + 12) = a4;
    }
    LeaveCriticalSection(v1, 0, __noarg, v3) /* likely */; return;
}

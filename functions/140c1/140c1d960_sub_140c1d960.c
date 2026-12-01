/* sub_140c1d960 @ 0x140c1d960
 * 139 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1d986 TryEnterCriticalSection (import)
 *   0x140c1d993 EnterCriticalSection (import)
 *   0x140c1d99c ordinal_52 (import)
 *   0x140c1d9c3 ordinal_111 (import)
 *   0x140c1d9ce LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c1d960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1d960_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d960_2) == 8, "");

struct s_140c1d960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d960_32) == 32, "");

// 0x140c1d960 sub_140c1d960 (139 bytes)
// likely: the result (heuristic)
int32_t sub_140c1d960(uint64_t a1, uint64_t a2, struct s_140c1d960_2 *a3)
{
    uint64_t v1;
    struct s_140c1d960_32 *v2;
    uint32_t v3;

    v1 = a1 + 200;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = (struct s_140c1d960_32 *)((fn_t)*(uint64_u *)&g_141a4bea8)(a2) /* likely */;
    if (v2 == NULL) {
        v3 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
    } else if (v2->f0x10_16 != 2) {
        v3 = 0x2af9;
    } else {
        a3->f0x4_32 = *(uint32_u *)*(uint64_u *)v2->f0x18_64;
        v3 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}

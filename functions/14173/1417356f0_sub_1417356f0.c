/* sub_1417356f0 @ 0x1417356f0
 * 201 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141735709 EnterCriticalSection (import)
 *   0x14173572b GetCurrentThreadId (import)
 *   0x14173574a GetProcAddress (import)
 *   0x14173575c (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420705c8 "__itt_api_fini"
 * globals:
 *   0x1423a9af0 g_1423a9af0 arg
 *   0x1423a9b04 g_1423a9b04 read|write 4
 *   0x1423a9b10 g_1423a9b10 arg
 *   0x1423a9b38 g_1423a9b38 read 8
 *   0x1423a9b50 g_1423a9b50 read 8
 *   0x142557458 g_142557458 read|write 4
 * interface:
 *   signature: void sub_1417356f0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417356f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417356f0_32) == 32, "");

// 0x1417356f0 sub_1417356f0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_1417356f0(void)
{
    uint64_t v1, v2, v3, v5;
    struct s_1417356f0_32 *v4;

    if (*(uint32_u *)&g_1423a9b04 == 0) {
        return;
    }
    EnterCriticalSection(&g_1423a9b10) /* likely */;
    if (*(uint32_u *)&g_1423a9b04 == 0) {
        LeaveCriticalSection(&g_1423a9b10) /* likely */; return;
    }
    if (*(uint32_u *)&g_142557458 != 0) {
        LeaveCriticalSection(&g_1423a9b10) /* likely */; return;
    }
    v1 = GetCurrentThreadId() /* likely */;
    v2 = *(uint64_u *)&g_1423a9b38;
    *(uint32_u *)&g_142557458 = v1;
    if (v2 != 0) {
        v3 = GetProcAddress(v2, "__itt_api_fini") /* likely */;
        if (v3 != 0) {
            ((fn_t)v3)(&g_1423a9af0) /* likely */;
        }
    }
    v4 = *(ptr_u *)&g_1423a9b50;
    v5 = 0;
    while (v4->f0x0_64 != 0) {
        v5 = v5 + 1;
        *(uint64_u *)v4->f0x8_64 = v4->f0x18_64;
        v4 = (struct s_1417356f0_32 *)(*(uint64_u *)&g_1423a9b50 + v5 * 40);
    }
    *(uint32_u *)&g_1423a9b04 = 0;
    *(uint32_u *)&g_142557458 = 0;
    LeaveCriticalSection(&g_1423a9b10) /* likely */; return;
}

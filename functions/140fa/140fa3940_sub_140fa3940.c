/* sub_140fa3940 @ 0x140fa3940
 * 91 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3962 SetEvent (import)
 *   0x140fa3974 WaitForSingleObject (import)
 *   0x140fa3981 CloseHandle (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518348 g_142518348 read|write 8
 *   0x142518350 g_142518350 write 4
 * interface:
 *   signature: i64@rax sub_140fa3940(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa3940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3940_0) == 9, "");

// 0x140fa3940 sub_140fa3940 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa3940(struct s_140fa3940_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x8_8 = 1;
    v1 = *(uint64_u *)&g_142518348;
    if (v1 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            SetEvent(v2) /* likely */;
            v1 = *(uint64_u *)&g_142518348;
        }
        WaitForSingleObject(v1, 0xffffffff) /* likely */;
        CloseHandle(*(uint64_u *)&g_142518348) /* likely */;
        *(uint64_u *)&g_142518348 = 0;
        *(uint32_u *)&g_142518350 = 0;
        a1 = NULL;
    }
    return (uint64_t)a1;
}

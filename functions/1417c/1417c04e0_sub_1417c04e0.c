/* sub_1417c04e0 @ 0x1417c04e0
 * 212 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c04f7 LoadLibraryA (import)
 *   0x1417c0510 GetProcAddress (import)
 *   0x1417c0527 sub_1417c0330
 *   0x1417c0578 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142078580 "NTDLL.DLL"
 *   0x142078590 "NtQueryInformationThread"
 * globals:
 *   0x1423ac0a0 g_1423ac0a0 addr
 *   0x14255b8d8 g_14255b8d8 read|write 8
 *   0x14255b8e0 g_14255b8e0 read 8
 *   0x14255b8f8 g_14255b8f8 read 8
 * interface:
 *   signature: i64@rax sub_1417c04e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c04e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c04e0_0) == 16, "");

// 0x1417c04e0 sub_1417c04e0 (212 bytes)
// likely: the result (heuristic)
struct s_1417c04e0_0 *sub_1417c04e0(struct s_1417c04e0_0 *a1)
{
    uint64_t v1, v2, v5;
    int64_t v3;
    void *v4;

    a1->f0x0_64 = 0;
    v1 = LoadLibraryA("NTDLL.DLL") /* likely */;
    a1->f0x8_64 = v1;
    if (v1 != 0) {
        a1->f0x0_64 = GetProcAddress(v1, "NtQueryInformationThread") /* likely */;
    }
    if (*(uint64_u *)&g_14255b8d8 != 0) {
        return a1;
    }
    v2 = sub_1417c0330();
    *(uint64_u *)&g_14255b8d8 = v2;
    if (v2 == 0) {
        return a1;
    }
    v3 = (uint64_t)&g_1423ac0a0;
    v4 = (void *)a1 + 16;
    for (;;) {
        if (*(uint64_u *)&g_14255b8e0 != 0) {
            v5 = ((fn_t)*(uint64_u *)&g_14255b8f8)(v2, *(uint64_u *)v3) /* likely */;
        } else {
            v5 = 0xffff;
        }
        *(uint16_u *)v4 = v5;
        v3 = v3 + 8;
        if (v3 > 5406115327) break;
        v2 = *(uint64_u *)&g_14255b8d8;
        v4 = v4 + 2;
    }
    return a1;
}

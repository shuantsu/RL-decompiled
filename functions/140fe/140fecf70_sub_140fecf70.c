/* sub_140fecf70 @ 0x140fecf70
 * 252 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fecf87 EnterCriticalSection (import)
 *   0x140fecfbe void AK::MemoryMgr::Free(int, void*)
 *   0x140fecfd5 sub_140fee590
 *   0x140fecfe8 LeaveCriticalSection (import)
 *   0x140fecff6 sub_140fee530
 *   0x140fed007 void AK::MemoryMgr::Free(int, void*)
 *   0x140fed01d void AK::MemoryMgr::Free(int, void*)
 *   0x140fed032 LeaveCriticalSection (import)
 * tail calls:
 *   sub_140fee530
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 *   0x142518d00 g_142518d00 arg
 * interface:
 *   signature: void sub_140fecf70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fecf70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fecf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fecf70_0) == 97, "");

struct s_140fee590_0; /* likely: accessed elsewhere (types.h) */

// 0x140fecf70 sub_140fecf70 (252 bytes)
// likely: that there is no result (heuristic)
void sub_140fecf70(struct s_140fecf70_0 *a1, uint8_t a2)
{
    int32_t v1;

    EnterCriticalSection(&g_142518d00) /* likely */;
    v1 = a1->f0x58_32;
    a1->f0x58_32 = v1 - 1;
    if (v1 > 1) {
        LeaveCriticalSection(&g_142518d00) /* likely */; return;
    }
    if (a1->f0x18_64 != 0) {
        AK__MemoryMgr__Free((((uint32_t)a1->f0x60_8 & 8) << 27) | 0x20000003) /* likely */;
        a1->f0x18_64 = 0;
    }
    sub_140fee590(*(uint64_u *)&g_142517c40, a1);
    if ((int32_t)a1->f0x5c_32 > 0) {
        LeaveCriticalSection(&g_142518d00) /* likely */;
        if (a2 == 0) {
            sub_140fee530(a1); return;
        }
    } else {
        LeaveCriticalSection(&g_142518d00) /* likely */;
        if (a2 == 0) {
            sub_140fee530(a1);
        }
        if ((a1->f0x60_8 & 2) != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x60_8 = a1->f0x60_8 & 0xfd;
        }
        a1->f0x20_64 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}

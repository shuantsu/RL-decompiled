/* sub_1410a8b40 @ 0x1410a8b40
 * 236 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8b5c EnterCriticalSection (import)
 *   0x1410a8b70 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a8b8f wcslen (import)
 *   0x1410a8bae void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a8bd2 sub_140da41a0
 *   0x1410a8be1 sub_140da41a0
 *   0x1410a8c0a LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410a8b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a8b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1410a8b40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8b40_0) == 112, "");

struct s_1410a8b40_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8b40_32) == 6, "");

// 0x1410a8b40 sub_1410a8b40 (236 bytes)
// likely: the result (heuristic)
int32_t sub_1410a8b40(struct s_1410a8b40_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1410a8b40_32 *v5;

    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x68_64 != 0) {
        AK__MemoryMgr__Free(7) /* likely */;
        a1->f0x68_64 = 0;
    }
    if (a2 == 0) {
        v2 = 1;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v3 = wcslen(a2) /* likely */ + 1;
    v4 = v3 < 64 ? v3 : 64;
    v5 = (struct s_1410a8b40_32 *)AK__MemoryMgr__Malloc(7, v4 << 1) /* likely */;
    a1->f0x68_64 = (uint64_t)v5;
    if (v5 == NULL) {
        v2 = 52;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    if (v3 > 63) {
        sub_140da41a0(v5, a2 - 128 + (v3 << 1), v4);
        *(uint16_u *)a1->f0x68_64 = 46;
        *(uint16_u *)(a1->f0x68_64 + 2) = 46;
        *(uint16_u *)(a1->f0x68_64 + 4) = 46;
    } else {
        sub_140da41a0(v5, a2, v4);
    }
    v2 = 1;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}

/* sub_141009d30 @ 0x141009d30
 * 169 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009d4b EnterCriticalSection (import)
 *   0x141009d86 void AK::MemoryMgr::Free(int, void*)
 *   0x141009da3 void AK::MemoryMgr::Free(int, void*)
 *   0x141009db3 LeaveCriticalSection (import)
 *   0x141009dbc AkTlsFreeSlot
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141009d30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009990_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141009d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009d30_0) == 88, "");

// 0x141009d30 sub_141009d30 (169 bytes)
// likely: the result (heuristic)
int32_t sub_141009d30(struct s_141009d30_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x54_32 != 0) {
        do {
            v2 = (void *)a1->f0x8_64;
            if (v2 != NULL) {
                v3 = *(uint64_u *)v2;
                a1->f0x8_64 = v3 == 0 ? 0 : v3;
                *(uint64_u *)v2 = 0;
            }
            AK__MemoryMgr__Free(18) /* likely */;
            v4 = a1->f0x54_32;
            a1->f0x54_32 = v4 - 1;
        } while (v4 != 1);
    }
    if (a1->f0x50_32 != 0) {
        AK__MemoryMgr__Free(18) /* likely */;
        a1->f0x50_32 = 0;
    }
    a1->f0x8_64 = 0;
    LeaveCriticalSection(v1) /* likely */;
    v5 = AkTlsFreeSlot(a1->f0x38_32);
    a1->f0x38_32 = 0;
    return v5;
}

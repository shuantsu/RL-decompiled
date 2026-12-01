/* sub_141009bb0 @ 0x141009bb0
 * 332 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009bf3 AkTlsAllocateSlot
 *   0x141009c1e AkTlsSetValue
 *   0x141009c3f void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141009ca4 EnterCriticalSection (import)
 *   0x141009cc7 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141009bb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009990_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141009bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009bb0_0) == 88, "");

// 0x141009bb0 sub_141009bb0 (332 bytes)
// likely: the result (heuristic)
int32_t sub_141009bb0(struct s_141009bb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    int32_t v2, v3, v7;
    void *v4;

    if (a3 == 0) {
        return 31;
    }
    if ((a3 & (a3 - 1)) != 0) {
        return 31;
    }
    a1->f0x3c_32 = a3;
    a1->f0x48_64 = -(uint64_t)a3;
    a1->f0x40_32 = a3 - 24;
    if ((uint32_t)AkTlsAllocateSlot((void *)a1 + 56) != 0) {
        return 9;
    }
    AkTlsSetValue(a1->f0x38_32, 0);
    if (a2 != 0) {
        v1 = AK__MemoryMgr__Malign(18) /* likely */;
        if (v1 == 0) {
            return 52;
        }
        v2 = a2 - 1;
        if (v2 >= 0) {
            v3 = v2;
            do {
                v4 = (void *)a1 + 16;
                v5 = a1->f0x40_32 + (v3 * a3 + v1);
                *(uint128_u *)v5 = 0;
                *(uint64_u *)(v5 + 16) = 0;
                *(uint32_u *)(v5 + 8) = a1->f0x40_32;
                EnterCriticalSection(v4) /* likely */;
                v6 = a1->f0x8_64;
                if (v6 != 0) {
                    *(uint64_u *)v5 = v6;
                    a1->f0x8_64 = v5;
                } else {
                    a1->f0x8_64 = v5;
                    *(uint64_u *)v5 = 0;
                }
                LeaveCriticalSection(v4) /* likely */;
                v7 = v3 - 1;
                v3 = v7;
            } while (v3 > -1);
        }
    }
    a1->f0x50_32 = a2;
    a1->f0x54_32 = 0;
    return 1;
}

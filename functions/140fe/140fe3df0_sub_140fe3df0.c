/* sub_140fe3df0 @ 0x140fe3df0
 * 254 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3e35 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe3e4f memcpy (import)
 *   0x140fe3e82 sub_140fe0e40
 *   0x140fe3ec9 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe3df0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[38];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3df0_0) == 104, "");

// 0x140fe3df0 sub_140fe3df0 (254 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3df0(struct s_140fe3df0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3, v4, v5;
    uint8_t local_28[16];
    uint8_t local_18[8];

    v1 = a3;
    if (a1->f0x60_64 == 0) {
        return 2;
    }
    v2 = AK__MemoryMgr__Malloc(0, v1) /* likely */;
    if (v2 == 0) {
        return 52;
    }
    memcpy(v2, a2, v1) /* likely */;
    a1->f0x58_32 = a1->f0x58_32 + 1;
    v3 = a1->f0x5c_32 / a1->f0x20_16;
    *(uint32_u *)local_18 = a3;
    v4 = a1->f0x50_32;
    *(uint32_u *)&local_28[4] = v3;
    *(uint32_u *)local_28 = a1->f0x58_32;
    *(uint64_u *)&local_28[8] = v2;
    if (v4 >= a1->f0x54_32) {
        if ((uint8_t)sub_140fe0e40((void *)a1 + 72) == 0 || v4 >= a1->f0x54_32) {
            AK__MemoryMgr__Free(0) /* likely */;
            return 52;
        }
    }
    v5 = a1->f0x50_32;
    a1->f0x50_32 = v5 + 1;
    v6 = a1->f0x48_64 + (uint64_t)v5 * 24;
    if (v6 != 0) {
        v7 = *(uint64_u *)local_18;
        *(uint128_u *)v6 = *(uint128_u *)local_28;
        *(uint64_u *)(v6 + 16) = v7;
        return 1;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    return 52;
}

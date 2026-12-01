/* sub_1410b39a0 @ 0x1410b39a0
 * 189 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b39e5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b3a00 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b3a2e void AK::MemoryMgr::Free(int, void*)
 *   0x1410b3a41 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b39a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b39a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b39a0_0) == 192, "");

// 0x1410b39a0 sub_1410b39a0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1410b39a0(struct s_1410b39a0_0 *a1)
{
    uint64_t v1;
    int32_t v2, v3;

    if (a1->f0xb8_64 != 0) {
        if ((int32_t)a1->f0x90_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                if (*(uint64_u *)(v1 + a1->f0xb8_64) != 0) {
                    AK__MemoryMgr__Free(5) /* likely */;
                }
                if (*(uint64_u *)(v1 + a1->f0xb8_64 + 16) != 0) {
                    AK__MemoryMgr__Free(5) /* likely */;
                }
                v3 = v2 + 1;
                v1 = v1 + 32;
                v2 = v3;
            } while (v2 < (int32_t)a1->f0x90_32);
        }
        if (a1->f0xb8_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
        }
    }
    if (a1->f0x50_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x58_64 = 0;
        a1->f0x60_64 = 0;
        a1->f0x50_64 = 0;
    }
    return;
}

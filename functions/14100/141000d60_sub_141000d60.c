/* sub_141000d60 @ 0x141000d60
 * 302 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000db9 void AK::MemoryMgr::Free(int, void*)
 *   0x141000dcd void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141000de2 memset (import)
 *   0x141000e7f sub_140fcda50
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518370 g_142518370 arg
 * interface:
 *   signature: void sub_141000d60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[45];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000d60_0) == 128, "");

// 0x141000d60 sub_141000d60 (302 bytes)
// likely: that there is no result (heuristic)
void sub_141000d60(struct s_141000d60_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6, v7;
    uint32_t v3, v4;

    v1 = (uint64_t)a3 * 56;
    if ((uint64_t)a1 != 0xffffffffffffffe0) {
        if (a3 != a1->f0x38_16) {
            if (a1->f0x20_64 != 0) {
                a1->f0x38_16 = 0;
                AK__MemoryMgr__Free(5) /* likely */;
                a1->f0x20_64 = 0;
            }
            if (a3 != 0) {
                v2 = AK__MemoryMgr__Malloc(5, v1) /* likely */;
                if (v2 == 0) goto L_b10;
                memset(v2, 0, v1) /* likely */;
                a1->f0x20_64 = v2;
                a1->f0x38_16 = a3;
            }
        }
    }
    if (a1->f0x38_16 != 0) {
        v3 = 0;
        do {
            v4 = v3 + 1;
            v5 = (uint64_t)v3 * 56;
            v6 = v5 + (uint64_t)a2;
            v7 = v5 + a1->f0x20_64;
            *(uint128_u *)v7 = *(uint128_u *)v6;
            *(uint128_u *)(v7 + 16) = *(uint128_u *)(v6 + 16);
            *(uint128_u *)(v7 + 32) = *(uint128_u *)(v6 + 32);
            *(uint32_u *)(v5 + a1->f0x20_64 + 48) = *(uint32_u *)(v6 + 48);
            v3 = v4;
        } while (v3 < a1->f0x38_16);
    }
L_b10:
    a1->f0x3a_8 = a1->f0x3a_8 ^ ((a1->f0x3a_8 ^ a4) & 7);
    if (a1->f0x68_32 != 0) {
        sub_140fcda50(&g_142518370, (void *)a1 + 80);
    }
    a1->f0x7c_32 = a1->f0x7c_32 | 1;
    return;
}

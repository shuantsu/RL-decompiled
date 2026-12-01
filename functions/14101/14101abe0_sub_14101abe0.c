/* sub_14101abe0 @ 0x14101abe0
 * 210 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101ac24 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x14101ac39 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14101ac90 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101abe0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101abe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101abe0_0) == 16, "");

// 0x14101abe0 sub_14101abe0 (210 bytes)
// likely: the result (heuristic)
int8_t sub_14101abe0(struct s_14101abe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7, v8, v9;
    void *v5;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    if (v3 == 0) {
        v4 = AK__MemoryMgr__Malign(v3) /* likely */;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x0_64;
        if (v5 != NULL && (uint64_t)v5 != v4) {
            if (v1 != 0) {
                v6 = 0;
                v7 = v1;
                do {
                    v6 = v6 + 48;
                    v8 = v6 + a1->f0x0_64;
                    v9 = v6 + v4;
                    *(uint128_u *)(v9 - 48) = *(uint128_u *)(v8 - 48);
                    *(uint128_u *)(v9 - 32) = *(uint128_u *)(v8 - 32);
                    *(uint128_u *)(v9 - 16) = *(uint128_u *)(v8 - 16);
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v5) /* likely */;
        }
    } else {
        v4 = AK__MemoryMgr__ReallocAligned(0) /* likely */;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v4;
    }
    a1->f0x0_64 = v4;
    a1->f0xc_32 = v2;
    return 1;
}

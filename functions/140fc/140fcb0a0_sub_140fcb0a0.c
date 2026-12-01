/* sub_140fcb0a0 @ 0x140fcb0a0
 * 209 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcb0f5 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x140fcb10c void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fcb14c void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fcb0a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcb0a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb0a0_0) == 16, "");

// 0x140fcb0a0 sub_140fcb0a0 (209 bytes)
// likely: the result (heuristic)
int8_t sub_140fcb0a0(struct s_140fcb0a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x8_32;
    if (a2 < v1) {
        a1->f0x8_32 = a2;
        return 1;
    }
    if (a2 <= a1->f0xc_32) {
        v2 = (void *)(uint64_t)v1;
        a1->f0x8_32 = a2;
        return 1;
    }
    if (a1->f0x0_64 == 0) {
        v3 = AK__MemoryMgr__Malign(0) /* likely */;
        if (v3 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x0_64;
        if (v2 != NULL && (uint64_t)v2 != v3) {
            if (v1 != 0) {
                v4 = 0;
                v5 = v1;
                do {
                    v4 = v4 + 16;
                    *(uint128_u *)(v4 + v3 - 16) = *(uint128_u *)(v4 + a1->f0x0_64 - 16);
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v2) /* likely */;
        }
    } else {
        v3 = AK__MemoryMgr__ReallocAligned(0) /* likely */;
        if (v3 == 0) {
            return 0;
        }
        v2 = (void *)v3;
    }
    a1->f0x0_64 = v3;
    a1->f0xc_32 = a2;
    a1->f0x8_32 = a2;
    return 1;
}

/* sub_14104f9b0 @ 0x14104f9b0
 * 339 bytes, 27 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104f9d1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14104fa18 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14104fa72 memcpy (import)
 *   0x14104fa98 void AK::MemoryMgr::Free(int, void*)
 *   0x14104facf void AK::MemoryMgr::Free(int, void*)
 *   0x14104fadf void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14104f9b0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104f9b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f9b0_32) == 18, "");

// 0x14104f9b0 sub_14104f9b0 (339 bytes)
// likely: the result (heuristic)
void *sub_14104f9b0(uint32_t a1)
{
    struct s_14104f9b0_32 *v1;
    bool v2;
    uint64_t v3, v4;
    uint32_t v5, v6;

    v1 = (struct s_14104f9b0_32 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 0;
        v2 = a1 == 0;
        if (v2) {
            return (void *)v1;
        }
        if (!v2) {
            v3 = AK__MemoryMgr__Malloc(0, a1) /* likely */;
            if (v3 == 0) {
                if (v1->f0x0_64 != 0) {
                    v1->f0x8_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v1->f0x0_64 = 0;
                    v1->f0xc_32 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                return NULL;
            }
            v4 = v1->f0x0_64;
            if (v4 != 0 && v4 != v3) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v1->f0x0_64 = v3;
            v1->f0xc_32 = a1;
        }
        v1->f0x8_32 = a1;
        v5 = 0;
        do {
            v6 = v5 + 1;
            *(uint8_t *)(v5 + v1->f0x0_64) = 0;
            v5 = v6;
        } while (v5 < v1->f0x8_32);
    }
    return (void *)v1;
}

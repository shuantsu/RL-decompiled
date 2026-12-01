/* sub_140fdfa20 @ 0x140fdfa20
 * 134 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdfa4e void AK::MemoryMgr::Free(int, void*)
 *   0x140fdfa67 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fdfa85 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fdfa20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdfa20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdfa20_0) == 16, "");

// 0x140fdfa20 sub_140fdfa20 (134 bytes)
// likely: the result (heuristic)
int32_t sub_140fdfa20(struct s_140fdfa20_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = a3;
    if (a1->f0x8_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
        a1->f0x8_64 = 0;
    }
    if (a3 != 0) {
        v2 = AK__MemoryMgr__Malloc(1, v1) /* likely */;
        a1->f0x8_64 = v2;
        if (v2 == 0) {
            return 52;
        }
        memcpy(v2, a2, v1) /* likely */;
    }
    a1->f0x0_32 = a4;
    return 1;
}

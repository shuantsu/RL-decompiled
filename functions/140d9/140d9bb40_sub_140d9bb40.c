/* sub_140d9bb40 @ 0x140d9bb40
 * 138 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9bb58 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140d9bb94 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d9bb40(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9bb40_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bb40_16) == 48, "");

// 0x140d9bb40 sub_140d9bb40 (138 bytes)
// likely: the result (heuristic)
void *sub_140d9bb40(uint64_t a1, void *a2)
{
    struct s_140d9bb40_16 *v1;
    struct s_140d9bb40_16 *v2;

    if (a2 != NULL) {
        v1 = (struct s_140d9bb40_16 *)AK__MemoryMgr__Malloc(7, 48) /* likely */;
        if (v1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a2;
            *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)(a2 + 16);
            v1->f0x20_64 = 0;
            v1->f0x28_64 = 0;
            return (void *)v1;
        }
    } else {
        v2 = (struct s_140d9bb40_16 *)AK__MemoryMgr__Malloc(7, 48) /* likely */;
        if (v2 != NULL) {
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_32 = 0xffffffff;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            return (void *)v2;
        }
    }
    return NULL;
}

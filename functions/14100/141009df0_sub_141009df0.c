/* sub_141009df0 @ 0x141009df0
 * 64 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009e0a void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141009df0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa33c0_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141009df0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009df0_0) == 16, "");

// 0x141009df0 sub_141009df0 (64 bytes)
// likely: the result (heuristic)
int32_t sub_141009df0(struct s_141009df0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2;
    v1 = AK__MemoryMgr__Malloc(5, (uint64_t)a2 * 24) /* likely */;
    a1->f0x8_64 = v1;
    if (v1 != 0) {
        return 1;
    }
    a1->f0x0_32 = v1;
    return 52;
}

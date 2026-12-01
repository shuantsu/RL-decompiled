/* sub_14105ab70 @ 0x14105ab70
 * 58 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ab90 (indirect)
 *   0x14105ab98 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14105ab70(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105a9e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14105ab70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ab70_0) == 80, "");

// 0x14105ab70 sub_14105ab70 (58 bytes)
// likely: the result (heuristic)
int32_t sub_14105ab70(struct s_14105ab70_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x4c_32;
    v2 = v1 - 1;
    a1->f0x4c_32 = v2;
    if (v1 == 1) {
        VCALL(a1, 0)(a1, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return v2;
}

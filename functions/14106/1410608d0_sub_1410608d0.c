/* sub_1410608d0 @ 0x1410608d0
 * 187 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060906 void AK::MemoryMgr::Free(int, void*)
 *   0x141060933 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410608d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410608d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410608d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410608d0_0) == 32, "");

// 0x1410608d0 sub_1410608d0 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1410608d0(struct s_1410608d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x8_32;
    v2 = (((uint32_t)(a3 + 7) >> 3) * a2) << 6;
    if (v2 == v1) {
        return 1;
    }
    if (v1 != 0) {
        if (a1->f0x0_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
    }
    if (v2 != 0) {
        v3 = AK__MemoryMgr__Malign(5) /* likely */;
        a1->f0x0_64 = v3;
        if (v3 == 0) {
            return 2;
        }
        a1->f0x10_64 = v3;
        a1->f0x18_64 = ((uint64_t)v2 >> 1) + v3;
        a1->f0x8_32 = v2;
        return 1;
    }
    return 1;
}

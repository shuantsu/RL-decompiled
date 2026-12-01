/* sub_14104c640 @ 0x14104c640
 * 119 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104c671 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14104c697 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14104c640(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14104c640_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c640_0) == 16, "");

// 0x14104c640 sub_14104c640 (119 bytes)
// likely: the result (heuristic)
int32_t sub_14104c640(struct s_14104c640_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return 31;
    }
    if (a3 != 0) {
        a1->f0x0_32 = a2;
        a1->f0x4_32 = a3;
        v1 = (a2 * a3 + 31) >> 5 << 2;
        v2 = AK__MemoryMgr__Malloc(5, v1) /* likely */;
        a1->f0x8_64 = v2;
        if (v2 != 0) {
            memset(v2, 0, v1) /* likely */;
            return 1;
        }
        return 52;
    }
    return 31;
}

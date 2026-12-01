/* sub_14103b470 @ 0x14103b470
 * 292 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103b4d2 sub_141038cb0
 *   0x14103b4df void AK::MemoryMgr::Free(int, void*)
 *   0x14103b4fe void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103b541 sub_14103c7b0
 *   0x14103b55d sub_141038cb0
 *   0x14103b56a void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i64@rax sub_14103b470(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103b470_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14103b470_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b470_0) == 16, "");

struct s_14103b470_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b470_16) == 73, "");

// 0x14103b470 sub_14103b470 (292 bytes)
// likely: the result (heuristic)
struct s_14103b470_16 *sub_14103b470(struct s_14103b470_0 *a1)
{
    struct s_14103b470_16 *v1, *v3, *v5;
    uint32_t v2;
    uint8_t v4;

    v1 = (struct s_14103b470_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a1->f0x0_8 == v1->f0x48_8) {
            v2 = v1->f0x20_32 ^ a1->f0x4_32;
            if ((uint8_t)v2 == 0) {
                if ((v2 & 0xf00) == 0 && (v2 & 0xfffff000) == 0) {
                    return (struct s_14103b470_16 *)a1->f0x8_64;
                }
            }
        }
        sub_141038cb0(v1, 0);
        AK__MemoryMgr__Free(14) /* likely */;
        a1->f0x8_64 = 0;
    }
    if (a1->f0x0_8 == 0) {
        return (struct s_14103b470_16 *)a1->f0x8_64;
    }
    v3 = (struct s_14103b470_16 *)AK__MemoryMgr__Malloc(14, 80) /* likely */;
    if (v3 == NULL) {
        a1->f0x8_64 = 0;
        return (struct s_14103b470_16 *)a1->f0x8_64;
    }
    v3->f0x20_32 = a1->f0x4_32;
    v3->f0x28_64 = 0;
    v3->f0x30_64 = 0;
    v3->f0x38_64 = 0;
    v3->f0x40_64 = 0;
    v3->f0x48_8 = 0;
    v3->f0x0_64 = 0;
    v3->f0x10_64 = 0;
    v3->f0x8_64 = 0;
    v3->f0x18_32 = 0;
    v4 = a1->f0x0_8;
    a1->f0x8_64 = (uint64_t)v3;
    if ((uint32_t)sub_14103c7b0(v3, *(uint32_u *)&g_14238fe74, v4) == 1) {
        return (struct s_14103b470_16 *)a1->f0x8_64;
    }
    v5 = (struct s_14103b470_16 *)a1->f0x8_64;
    if (v5 != NULL) {
        sub_141038cb0(v5, 0);
        AK__MemoryMgr__Free(14) /* likely */;
    }
    a1->f0x8_64 = 0;
    return (struct s_14103b470_16 *)a1->f0x8_64;
}

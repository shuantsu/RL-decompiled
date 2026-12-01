/* sub_140fe41f0 @ 0x140fe41f0
 * 200 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe4223 sub_140fe3bc0
 *   0x140fe4246 (indirect)
 *   0x140fe4252 (indirect)
 *   0x140fe4271 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe4290 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe42a1 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe41f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fe41f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe41f0_0) == 104, "");

// 0x140fe41f0 sub_140fe41f0 (200 bytes)
// likely: the result (heuristic)
int32_t sub_140fe41f0(struct s_140fe41f0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v6, v7;
    void *v3, *v5;

    if (a1->f0x60_64 == 0) {
        return 1;
    }
    if (a1->f0x50_32 == 0) {
        v1 = 0;
    } else {
        v1 = sub_140fe3bc0(a1);
    }
    v2 = a1->f0x5c_32;
    a1->f0x40_32 = v2;
    v3 = (void *)a1->f0x60_64;
    a1->f0x4_32 = (uint32_t)v1 + 60 + v2;
    v4 = VCALL(v3, 1)(v3, a1, 68) /* likely */;
    v5 = (void *)a1->f0x60_64;
    VCALL(v5, 4)(v5) /* likely */;
    a1->f0x60_64 = 0;
    if (a1->f0x50_32 != 0) {
        v6 = 0;
        do {
            AK__MemoryMgr__Free(0) /* likely */;
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < a1->f0x50_32);
    }
    if (a1->f0x48_64 != 0) {
        a1->f0x50_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x48_64 = 0;
        a1->f0x54_32 = 0;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    return v4;
}

/* sub_140fe46f0 @ 0x140fe46f0
 * 222 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140fe475b void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fe4792 sub_140fe4360
 *   0x140fe47ad void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140fe46f0: likely: the text leaves out a computation its likely facts hide: select at 0x140fe4753 from add at 0x140fe4743 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140fe475b
 * interface:
 *   signature: i64@rax sub_140fe46f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe46f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe46f0_0) == 88, "");

// 0x140fe46f0 sub_140fe46f0 (222 bytes)
// likely: the result; the types of 3 variables (heuristic)
void *sub_140fe46f0(struct s_140fe46f0_0 *a1, uint32_t a2)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1, v3;
    uint32_t v2, v6;
    void *v4, *v5, *v8;
    bool v7;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (uint64_t)a1 + ((uint64_t)a1->f0x20_32 << 2) + 24;
    v2 = *(uint32_u *)v1;
    if (a2 <= v2) {
        *(uint32_u *)v1 = v2 - a2;
        v3 = a2;
        v4 = (void *)a1->f0x50_64;
        if (v4 == NULL) {
            v5 = (void *)a1->f0x10_64;
            a1->f0x10_64 = a1->f0x10_64 + v3;
            return v5;
        }
        a1->f0x50_64 = v3 + (uint64_t)v4;
        return v4;
    }
    v6 = v2 & 0x1f;
    v7 = v6 == 0;
    v8 = (void *)AK__MemoryMgr__Malign(0, v7 ? a2 : a2 + 31, 32, r9, xmm1, xmm2, xmm3);
    a1->f0x38_64 = (uint64_t)v8;
    if (v8 == NULL) {
        return v8;
    }
    v8 = v8 + (v7 ? 0 : 32 - v6);
    if ((uint32_t)sub_140fe4360(a1, v8, a2, &shadow_1, 0xffffffff) == 1 && shadow_1 == a2) {
        return v8;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x38_64 = 0;
    return NULL;
}

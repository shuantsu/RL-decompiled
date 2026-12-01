/* sub_140fa1a10 @ 0x140fa1a10
 * 167 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1aa0 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 4
 *   0x142518030 g_142518030 read|write|addr|indexed 8
 * interface:
 *   signature: void sub_140fa1a10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1890_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fa1a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1a10_0) == 18, "");

// 0x140fa1a10 sub_140fa1a10 (167 bytes)
// likely: that there is no result (heuristic)
void sub_140fa1a10(struct s_140fa1a10_0 *a1)
{
    uint8_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v9;
    bool v7;

    v1 = a1->f0x8_8;
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL && v1 != 0) {
        if (a1->f0x10_16 == *(uint32_u *)&g_14238fe7c && v1 <= 36) {
            v3 = ((uint64_t)((uint32_t)v1 - 1) << 3) + (uint64_t)g_142518030;
            v4 = *(ptr_u *)v3;
            v5 = (uint64_t)v2 - 32;
            *(ptr_u *)v5 = v4;
            v6 = *(uint64_u *)v3;
            v7 = (uint64_t)v4 == v6;
            *(uint64_u *)v3 = v7 ? v5 : v6;
            if (!v7) {
                do {
                    v8 = *(ptr_u *)v3;
                    *(ptr_u *)v5 = v8;
                    v9 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = (uint64_t)v8 == v9 ? v5 : v9;
                } while ((uint64_t)v8 != v9);
            }
            *(uint32_u *)(v2 - 24) = 0;
            a1->f0x0_64 = 0;
            a1->f0x10_16 = 0;
            return;
        }
        AK__MemoryMgr__Free(5) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x10_16 = 0;
    return;
}

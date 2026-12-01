/* sub_140fffc50 @ 0x140fffc50
 * 169 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fffc7a void AK::MemoryMgr::Free(int, void*)
 *   0x140fffca4 void AK::MemoryMgr::Free(int, void*)
 *   0x140fffcd8 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fffc50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdbc20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fffc50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140fffc50_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffc50_0) == 26, "");

struct s_140fffc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffc50_32) == 24, "");

// 0x140fffc50 sub_140fffc50 (169 bytes)
// likely: that there is no result (heuristic)
void sub_140fffc50(struct s_140fffc50_0 *a1)
{
    struct s_140fffc50_32 *v1, *v2;

    if (a1->f0x0_64 != 0) {
        a1->f0x18_16 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x0_64 = 0;
    }
    v1 = (struct s_140fffc50_32 *)a1->f0x8_64;
    if ((uint64_t)v1 != (uint64_t)v1 + (uint64_t)a1->f0x10_32 * 24) {
        do {
            if (v1->f0x8_64 != 0) {
                v1->f0x10_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v1->f0x8_64 = 0;
                v1->f0x14_32 = 0;
            }
            v1 = (void *)v1 + 24;
            v2 = (struct s_140fffc50_32 *)a1->f0x8_64;
        } while ((uint64_t)v1 != (uint64_t)v2 + (uint64_t)a1->f0x10_32 * 24);
        v1 = v2;
    }
    if (v1 != NULL) {
        a1->f0x10_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0;
    }
    return;
}

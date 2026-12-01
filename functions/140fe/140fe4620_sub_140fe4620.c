/* sub_140fe4620 @ 0x140fe4620
 * 207 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe4636 (indirect)
 *   0x140fe468e (indirect)
 *   0x140fe46b6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe46da void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517cd8 g_142517cd8 read 4
 * interface:
 *   signature: i64@rax sub_140fe4620(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe4620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4620_0) == 72, "");

// 0x140fe4620 sub_140fe4620 (207 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe4620(struct s_140fe4620_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3, v6;

    v1 = (void *)a1->f0x40_64;
    v2 = (uint32_t)VCALL(v1, 5)(v1) /* likely */;
    a1->f0x30_32 = v2;
    if (v2 == 0) {
        return 2;
    }
    if (a1->f0x24_32 < v2) {
        if (a1->f0x28_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v3 = a1->f0x28_64;
        if (v3 != 0) goto L_b4;
    }
    v4 = *(uint32_u *)&g_142517cd8;
    a1->f0x24_32 = a1->f0x30_32 > v4 ? a1->f0x30_32 : v4;
    v3 = AK__MemoryMgr__Malign(0) /* likely */;
    a1->f0x28_64 = v3;
    if (v3 == 0) {
        return 52;
    }
L_b4:
    a1->f0x0_64 = v3;
    a1->f0x8_64 = a1->f0x24_32 + a1->f0x28_64;
    if (a2 == 0) {
        return 1;
    }
    v5 = (void *)a1->f0x40_64;
    v6 = VCALL(v5, 9)(v5, a2, 0) /* likely */;
    return v6;
}

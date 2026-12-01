/* sub_140fbec70 @ 0x140fbec70
 * 208 bytes, 18 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbecc6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fbed01 void AK::MemoryMgr::Free(int, void*)
 *   0x140fbed1e void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fbec70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbec70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbec70_0) == 40, "");

// 0x140fbec70 sub_140fbec70 (208 bytes)
// likely: that there is no result (heuristic)
void sub_140fbec70(struct s_140fbec70_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    for (;;) {
        v1 = a1->f0x0_64;
        if (v1 == 0) break;
        a1->f0x0_64 = *(uint64_u *)v1;
        if (v1 == a1->f0x8_64) {
            a1->f0x8_64 = 0;
        }
        v2 = a1->f0x18_64;
        if (v1 < v2 || v1 >= (uint64_t)a1->f0x20_32 * 48 + v2) {
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x24_32 = a1->f0x24_32 - 1;
        } else {
            *(uint64_u *)v1 = a1->f0x10_64;
            a1->f0x24_32 = a1->f0x24_32 - 1;
            a1->f0x10_64 = v1;
        }
    }
    v3 = a1->f0x10_64;
    while (v3 != 0) {
        v4 = a1->f0x18_64;
        v5 = *(ptr_u *)v3;
        if (v3 >= v4) {
            if (v3 < (uint64_t)a1->f0x20_32 * 48 + v4) goto continue_b13;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    continue_b13:
        v3 = (uint64_t)v5;
    }
    if (a1->f0x18_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x20_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}

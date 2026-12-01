/* sub_140fd4980 @ 0x140fd4980
 * 185 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd49bd (indirect)
 *   0x140fd49d5 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd4a18 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fd4980(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4980_0) == 64, "");

// 0x140fd4980 sub_140fd4980 (185 bytes)
// likely: the result (heuristic)
int32_t sub_140fd4980(struct s_140fd4980_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4, v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)a1->f0x18_32 << 4) + (uint64_t)v1;
        for (; (uint64_t)v1 != v2; v1 = (uint64_t)v1 + 16) {
            v3 = *(ptr_u *)v1;
            if (v3 != NULL) {
                VCALL(v3, 2)(v3) /* likely */;
                *(uint64_u *)v1 = 0;
            }
        }
        a1->f0x18_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
        a1->f0x1c_32 = 0;
    }
    v4 = a1->f0x3c_32;
    if (v4 == 0) {
        return v4;
    }
    do {
        if (*(uint64_u *)(a1->f0x28_64 + ((uint64_t)a1->f0x34_32 << 4)) != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
        }
        a1->f0x34_32 = (a1->f0x34_32 + 1) % a1->f0x30_32;
        v5 = a1->f0x3c_32;
        a1->f0x3c_32 = v5 - 1;
    } while (v5 != 1);
    return a1->f0x3c_32;
}

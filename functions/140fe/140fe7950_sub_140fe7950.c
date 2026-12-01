/* sub_140fe7950 @ 0x140fe7950
 * 224 bytes, 23 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe79da void AK::MemoryMgr::Free(int, void*)
 *   0x140fe79e7 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe7a22 sub_1417096b8
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe7950(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe7950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe7950_32 * */
    uint64_t f0x8_64; /* struct s_140fe7950_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7950_0) == 16, "");

struct s_140fe7950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe7950_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7950_32) == 28, "");

// 0x140fe7950 sub_140fe7950 (224 bytes)
// likely: the result (heuristic)
struct s_140fe7950_0 *sub_140fe7950(struct s_140fe7950_0 *a1, uint8_t a2)
{
    struct s_140fe7950_32 *v1, *v2, *v4;
    uint8_t v3, v5;

    v1 = (struct s_140fe7950_32 *)a1->f0x8_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = v1->f0x16_8;
        if (v3 == 1 || v3 == 4) {
            v4 = (struct s_140fe7950_32 *)v1->f0x0_64;
            if ((uint64_t)v1 != a1->f0x8_64) {
                v2->f0x0_64 = (uint64_t)v4;
            } else {
                a1->f0x8_64 = (uint64_t)v4;
            }
            if ((uint64_t)v1 == a1->f0x0_64) {
                a1->f0x0_64 = (uint64_t)v2;
            }
            v5 = v1->f0x16_8;
            if (v5 != 0 && (v5 == 1 || (v5 != 2 && v5 != 3 && v5 == 4))) {
                AK__MemoryMgr__Free(v1->f0x18_32) /* likely */;
            }
            AK__MemoryMgr__Free(16) /* likely */;
            v1 = v4;
        } else {
            v2 = v1;
            v1 = (struct s_140fe7950_32 *)v1->f0x0_64;
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}

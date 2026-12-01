/* sub_14101e380 @ 0x14101e380
 * 166 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101e3c0 sub_140fe0aa0
 *   0x14101e3d9 void AK::MemoryMgr::Free(int, void*)
 *   0x14101e3ef void AK::MemoryMgr::Free(int, void*)
 *   0x14101e409 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c038 g_141f1c038 stored
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: i64@rax sub_14101e380(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101e380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3445 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e380_0) == 24, "");

struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_8 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14101e380 sub_14101e380 (166 bytes)
// likely: the result (heuristic)
struct s_14101e380_0 *sub_14101e380(struct s_14101e380_0 *a1, uint8_t a2)
{
    struct class_141f1c038 *v1;
    struct s_140fe0aa0_1 *v2;

    v1 = (struct class_141f1c038 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_140fe0aa0_1 *)v1->f0x10_64;
        v1->vt = (void *)&g_141f1c038;
        if (v2 != NULL) {
            sub_140fe0aa0(*(uint64_u *)&g_142517c10, v2, v1);
            v1->f0x10_64 = 0;
        }
        v1->f0x28_8 = 0;
        v1->f0x8_64 = 0;
        AK__MemoryMgr__Free(16) /* likely */;
        a1->f0x0_64 = 0;
    }
    if (a1->f0x8_64 != 0) {
        a1->f0x10_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}

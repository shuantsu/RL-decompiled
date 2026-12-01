/* sub_1410217a0 @ 0x1410217a0
 * 127 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410217d9 sub_140fe0aa0
 *   0x1410217f2 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c038 g_141f1c038 stored
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: i8@rax sub_1410217a0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410217a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3445 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410217a0_0) == 25, "");

struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_8 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1410217a0 sub_1410217a0 (127 bytes)
// likely: the result (heuristic)
int8_t sub_1410217a0(struct s_1410217a0_0 *a1)
{
    struct class_141f1c038 *v1;
    struct s_140fe0aa0_1 *v2;
    uint8_t v3, v4;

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
    v3 = a1->f0x18_8;
    a1->f0x10_32 = 0;
    v4 = ((v3 & 0xfc) != 0) | (v3 & 0xfe);
    a1->f0x18_8 = v4;
    return v4;
}

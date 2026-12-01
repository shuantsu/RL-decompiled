/* sub_140fd2910 @ 0x140fd2910
 * 198 bytes, 22 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2990 (indirect)
 *   0x140fd299a void AK::MemoryMgr::Free(int, void*)
 *   0x140fd29c4 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425184b0 g_1425184b0 read|write 8
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: void sub_140fd2910()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x68_64, f0x70_64, f0x78_64 */

struct class_141f1a348; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fd2910 sub_140fd2910 (198 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2910(void)
{
    struct class_141f1a368 *v1;
    void *v2;
    struct class_141f1a348 *v3, *v4, *v5, *v6;
    uint64_t v7;

    v1 = *(ptr_u *)&g_142518500;
    while (v1 != NULL) {
        v2 = (void *)v1->f0x68_64;
        if (v2 == NULL) goto continue_b16;
        v3 = (struct class_141f1a348 *)v1->f0x78_64;
        if (v3 != NULL) {
            v4 = v3;
            v5 = NULL;
            while (v4 != v2) {
                v6 = (struct class_141f1a348 *)v4->f0x8_64;
                if (v6 == NULL) goto L_b15;
                v5 = v4;
                v4 = v6;
            }
            v7 = v4->f0x8_64;
            if (v4 != v3) {
                v5->f0x8_64 = v7;
            } else {
                v1->f0x78_64 = v7;
            }
            if ((uint64_t)v4 == v1->f0x70_64) {
                v1->f0x70_64 = (uint64_t)v5;
            }
            if (v4 != NULL) {
                v4->vt->vf0_deleting_dtor(v4, 0, v2, v3) /* likely */;
                AK__MemoryMgr__Free(5) /* likely */;
            }
        }
    L_b15:
        v1->f0x68_64 = 0;
    continue_b16:
        v1 = (struct class_141f1a368 *)v1->f0x18_64;
    }
    if (*(uint64_u *)&g_1425184b0 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_1425184b0 = 0;
    }
    return;
}

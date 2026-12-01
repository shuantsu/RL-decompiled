/* sub_14108bf00 @ 0x14108bf00
 * 188 bytes, 16 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108bf8e void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519ba8 g_142519ba8 read|write 8
 *   0x142519bb0 g_142519bb0 read|write 8
 *   0x142519bb8 g_142519bb8 read|write 8
 *   0x142519bc0 g_142519bc0 read 8
 *   0x142519bc8 g_142519bc8 read 4
 *   0x142519bcc g_142519bcc read|write 4
 * interface:
 *   signature: void sub_14108bf00()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108bf00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108bf00_32 * */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108bf00_32) == 17, "");

// 0x14108bf00 sub_14108bf00 (188 bytes)
// likely: that there is no result (heuristic)
void sub_14108bf00(void)
{
    struct s_14108bf00_32 *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_142519ba8;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    v3 = NULL;
    do {
        v4 = (struct s_14108bf00_32 *)v1->f0x0_64;
        if ((v1->f0x10_8 & 2) != 0) {
            v3 = v1;
        } else {
            if (v1 != v2) {
                v3->f0x0_64 = (uint64_t)v4;
            } else {
                *(ptr_u *)&g_142519ba8 = v4;
            }
            if ((uint64_t)v1 == *(uint64_u *)&g_142519bb0) {
                *(ptr_u *)&g_142519bb0 = v3;
            }
            v5 = *(uint64_u *)&g_142519bc0;
            if ((uint64_t)v1 < v5 || (uint64_t)v1 >= v5 + (uint64_t)*(uint32_u *)&g_142519bc8 * 24) {
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint32_u *)&g_142519bcc = *(uint32_u *)&g_142519bcc - 1;
                v2 = *(ptr_u *)&g_142519ba8;
            } else {
                v1->f0x0_64 = *(uint64_u *)&g_142519bb8;
                *(uint32_u *)&g_142519bcc = *(uint32_u *)&g_142519bcc - 1;
                v2 = *(ptr_u *)&g_142519ba8;
                *(ptr_u *)&g_142519bb8 = v1;
            }
        }
        v1 = v4;
    } while (v1 != NULL);
    return;
}

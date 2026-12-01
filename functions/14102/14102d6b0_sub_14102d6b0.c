/* sub_14102d6b0 @ 0x14102d6b0
 * 203 bytes, 16 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d748 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a78 g_142518a78 read|write 8
 *   0x142518a80 g_142518a80 read|write 8
 *   0x142518a88 g_142518a88 read|write 8
 *   0x142518a90 g_142518a90 read 8
 *   0x142518a98 g_142518a98 read 4
 *   0x142518a9c g_142518a9c read|write 4
 * interface:
 *   signature: void sub_14102d6b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102d6b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102d6b0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d6b0_32) == 16, "");

// 0x14102d6b0 sub_14102d6b0 (203 bytes)
// likely: that there is no result (heuristic)
void sub_14102d6b0(void *a1)
{
    struct s_14102d6b0_32 *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_142518a78;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    v3 = NULL;
    do {
        v4 = (struct s_14102d6b0_32 *)v1->f0x0_64;
        if (v1->f0x8_64 != (uint64_t)a1) {
            v3 = v1;
        } else {
            if (v1 != v2) {
                v3->f0x0_64 = (uint64_t)v4;
            } else {
                *(ptr_u *)&g_142518a78 = v4;
            }
            if ((uint64_t)v1 == *(uint64_u *)&g_142518a80) {
                *(ptr_u *)&g_142518a80 = v3;
            }
            v5 = *(uint64_u *)&g_142518a90;
            if ((uint64_t)v1 < v5 || (uint64_t)v1 >= v5 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                AK__MemoryMgr__Free(5) /* likely */;
                *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                v2 = *(ptr_u *)&g_142518a78;
            } else {
                v1->f0x0_64 = *(uint64_u *)&g_142518a88;
                *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                v2 = *(ptr_u *)&g_142518a78;
                *(ptr_u *)&g_142518a88 = v1;
            }
        }
        v1 = v4;
    } while (v1 != NULL);
    return;
}

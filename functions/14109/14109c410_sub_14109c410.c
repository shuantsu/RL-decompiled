/* sub_14109c410 @ 0x14109c410
 * 170 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c44c (indirect)
 *   0x14109c488 (indirect)
 *   0x14109c48f void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109c410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109c410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14109c410_32 * */
    uint64_t f0x10_64; /* struct s_14109c410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c410_0) == 24, "");

struct s_14109c410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14109c410_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c410_32) == 32, "");

// 0x14109c410 sub_14109c410 (170 bytes)
// likely: that there is no result (heuristic)
void sub_14109c410(struct s_14109c410_0 *a1, uint64_t a2)
{
    struct s_14109c410_32 *v1, *v2, *v3;

    v1 = (struct s_14109c410_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ != 1 || v1->f0x18_64 != a2) {
            v2 = v1;
            v1 = (struct s_14109c410_32 *)v1->f0x8_64;
        } else {
            v3 = (struct s_14109c410_32 *)v1->f0x8_64;
            if ((uint64_t)v1 != a1->f0x10_64) {
                v2->f0x8_64 = (uint64_t)v3;
            } else {
                a1->f0x10_64 = (uint64_t)v3;
            }
            if ((uint64_t)v1 == a1->f0x8_64) {
                a1->f0x8_64 = (uint64_t)v2;
            }
            if (v1 == NULL) {
                v1 = v3;
            } else {
                VCALL(v1, 0)(v1, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
                v1 = v3;
            }
        }
    } while (v1 != NULL);
    return;
}

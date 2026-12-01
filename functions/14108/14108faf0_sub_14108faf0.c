/* sub_14108faf0 @ 0x14108faf0
 * 152 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108fb2d sub_14108c430
 *   0x14108fb54 (indirect)
 *   0x14108fb5b void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108faf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108faf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14108faf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108faf0_0) == 32, "");

struct s_14108faf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14108faf0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108faf0_32) == 40, "");

// 0x14108faf0 sub_14108faf0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_14108faf0(struct s_14108faf0_0 *a1)
{
    struct s_14108faf0_32 *v1, *v2, *v3, *v4;

    v1 = (struct s_14108faf0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    v3 = NULL;
    do {
        if (v1->f0x18_32 != 1) {
            v2 = v1;
            v1 = (struct s_14108faf0_32 *)v1->f0x10_64;
        } else {
            sub_14108c430(v1->f0x20_64);
            v4 = (struct s_14108faf0_32 *)v1->f0x10_64;
            if ((uint64_t)v1 != a1->f0x18_64) {
                v2->f0x10_64 = (uint64_t)v4;
            } else {
                a1->f0x18_64 = (uint64_t)v4;
            }
            VCALL(v1, 0)(v1, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
            v2 = v3;
            v1 = v4;
        }
        v3 = v2;
    } while (v1 != NULL);
    return;
}

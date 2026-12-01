/* sub_14108fba0 @ 0x14108fba0
 * 164 bytes, 14 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108fbd2 sub_14108c430
 *   0x14108fbfa (indirect)
 *   0x14108fc01 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_14108d5b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108fba0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108fba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14108fba0_32 * */
    uint64_t f0x20_64; /* struct s_14108fba0_33 * */
    uint8_t _pad_0x28[32];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fba0_0) == 74, "");

struct s_14108fba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14108fba0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fba0_32) == 40, "");

struct s_14108fba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fba0_33) == 144, "");

// 0x14108fba0 sub_14108fba0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14108fba0(struct s_14108fba0_0 *a1)
{
    struct s_14108fba0_32 *v1, *v2;
    struct s_14108fba0_33 *v3, *v4;

    a1->f0x48_16 = a1->f0x48_16 & 0xfffc;
    v1 = (struct s_14108fba0_32 *)a1->f0x18_64;
    while (v1 != NULL) {
        if (v1->f0x18_32 == 1) {
            sub_14108c430(v1->f0x20_64);
        }
        v2 = (struct s_14108fba0_32 *)v1->f0x10_64;
        if ((uint64_t)v1 != a1->f0x18_64) {
            *(ptr_u *)16 = v2;
        } else {
            a1->f0x18_64 = (uint64_t)v2;
        }
        VCALL(v1, 0)(v1, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = v2;
    }
    v3 = (struct s_14108fba0_33 *)a1->f0x20_64;
    if (v3 != NULL) {
        v3->f0x88_64 = 0;
        v4 = (struct s_14108fba0_33 *)a1->f0x20_64;
        a1->f0x20_64 = 0;
        if (v4 != NULL) {
            sub_14108d5b0(v4); return;
        }
    }
    return;
}

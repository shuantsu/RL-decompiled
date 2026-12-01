/* sub_14108d5b0 @ 0x14108d5b0
 * 136 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d604 sub_14108d5b0
 *   0x14108d613 sub_14108c930
 *   0x14108d620 (indirect)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108d5b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108d5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14108d5b0_32 * */
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d5b0_0) == 84, "");

struct s_14108d5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14108d5b0_32 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_14108d5b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d5b0_32) == 64, "");

// 0x14108d5b0 sub_14108d5b0 (136 bytes)
void sub_14108d5b0(struct s_14108d5b0_0 *a1)
{
    uint32_t v1;
    struct s_14108d5b0_32 *v2, *v3, *v4, *v5, *v6;
    uint64_t v7;

    v1 = a1->f0x50_32;
    a1->f0x50_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (struct s_14108d5b0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        sub_14108c930(a1) /* likely */;
    } else {
        v3 = (struct s_14108d5b0_32 *)v2->f0x38_64;
        if (v3 != NULL) {
            v4 = v3;
            v5 = NULL;
            while ((void *)v4 != a1) {
                v6 = (struct s_14108d5b0_32 *)v4->f0x8_64;
                if (v6 == NULL) {
                    a1->f0x10_64 = (uint64_t)v6;
                    VCALL(a1, 10)(a1, 0) /* likely */;
                    AK__MemoryMgr__Free(0) /* likely */; return;
                }
                v5 = v4;
                v4 = v6;
            }
            v7 = v4->f0x8_64;
            if (v4 != v3) {
                v5->f0x8_64 = v7;
            } else {
                v2->f0x38_64 = v7;
            }
            sub_14108d5b0(v2) /* likely */;
        }
        a1->f0x10_64 = 0;
    }
    VCALL(a1, 10)(a1, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */; return;
}

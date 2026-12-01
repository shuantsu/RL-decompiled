/* sub_14145f5f0 @ 0x14145f5f0
 * 139 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145f633 (indirect)
 *   0x14145f651 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145f5f0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f5f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f5f0_0) == 16, "");

struct s_14145f5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f5f0_32) == 107, "");

// 0x14145f5f0 sub_14145f5f0 (139 bytes)
// likely: that there is no result; parameter a2; the types of 1 variable (heuristic)
void sub_14145f5f0(struct s_14145f5f0_0 *a1, void *a2)
{
    int64_t v1;
    void *v2;
    struct s_14145f5f0_32 *v3;

    v1 = a1->f0x8_64 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = a2;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v1 << 4));
        if ((uint8_t)VCALL(v3, 59)(v3, v2, v1 << 1) /* likely */ == 0) goto continue_b6;
        if (v3->f0x6a_8 >> 7 != 0) {
            VCALL(v3, 100)(v3, a2) /* likely */;
        }
        v1 = v1 >= (int64_t)a1->f0x8_64 ? a1->f0x8_64 : (uint64_t)v1;
    continue_b6:
        v1 = v1 - 1;
        v2 = (void *)__clobbered_rdx;
    } while (v1 > -1);
    return;
}

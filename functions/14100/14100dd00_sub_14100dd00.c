/* sub_14100dd00 @ 0x14100dd00
 * 137 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100dd46 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100dd00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100dd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100dd00_0) == 492, "");

struct s_14100dd00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100dd00_32) == 12, "");

// 0x14100dd00 sub_14100dd00 (137 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14100dd00(struct s_14100dd00_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_14100dd00_32 *v2;
    uint64_t v3;
    void *v4;
    int32_t v5;

    if ((int32_t)a1->f0x1e8_32 >= 1) {
        v1 = 0;
        v2 = a2 + 4;
        do {
            v3 = (uint64_t)v1 * 152;
            v4 = (void *)(a1->f0x1e0_64 + v3);
            *(uint32_u *)((void *)v2 - 4) = (uint32_t)VCALL(v4, 1)(v4) /* likely */;
            v5 = v1 + 1;
            v2->f0x4_64 = *(uint64_u *)(a1->f0x1e0_64 + v3 + 80);
            v2->f0x0_32 = 0;
            v1 = v5;
            v2 = (void *)v2 + 16;
        } while ((int32_t)v1 < (int32_t)a1->f0x1e8_32);
    }
    return;
}

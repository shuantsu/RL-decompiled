/* sub_14063fc90 @ 0x14063fc90
 * 140 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063fcd4 (indirect)
 *   0x14063fd0d sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14063fc90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063fc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063fc90_0) == 64, "");

struct s_14063fc90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063fc90_32) == 12, "");

// 0x14063fc90 sub_14063fc90 (140 bytes)
// likely: that there is no result (heuristic)
void sub_14063fc90(struct s_14063fc90_0 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_14063fc90_32 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = a1->f0x38_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x30_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b5;
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v5 = a1->f0x3c_32;
    a1->f0x38_32 = 0;
    if (v5 != 0) {
        a1->f0x3c_32 = 0;
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            a1->f0x30_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    return;
}

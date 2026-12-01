/* sub_14183b770 @ 0x14183b770
 * 136 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183b7c1 sub_14174ee30
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14183b770(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183b770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14183b770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b770_0) == 16, "");

struct s_14183b770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b770_32) == 24, "");

// 0x14183b770 sub_14183b770 (136 bytes)
// likely: the result (heuristic)
int8_t sub_14183b770(struct s_14183b770_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    struct s_14183b770_32 *v2;
    uint32_t v3;

    if (a2 == 0) {
        return 1;
    }
    v1 = a2;
    do {
        v2 = (struct s_14183b770_32 *)a1->f0x8_64;
        v3 = *(uint32_u *)a3;
        v4 = v2->f0x8_64;
        if (v2->f0x10_64 <= v4) {
            sub_14174ee30(v2, (uint32_t)(((int64_t)(v4 - v2->f0x0_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)v2->f0x8_64 = v3;
        v2->f0x8_64 = v2->f0x8_64 + 4;
        a3 = a3 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}

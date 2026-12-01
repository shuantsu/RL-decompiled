/* sub_1407354e0 @ 0x1407354e0
 * 162 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073554d sub_140824770
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407354e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407354e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407354e0_1) == 12, "");

struct s_1407354e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407354e0_0) == 1116, "");

struct s_140824770_0; /* likely: accessed elsewhere (types.h) */

// 0x1407354e0 sub_1407354e0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_1407354e0(struct s_1407354e0_0 *a1, struct s_1407354e0_1 *a2)
{
    uint64_t v1;
    int32_t v2, v5;
    struct s_140824770_0 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if ((int32_t)a1->f0x458_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x450_64);
        if (v3 == NULL) goto continue_b4;
        v4 = a2->f0x8_32;
        local_18 = a2->f0x0_64;
        local_28 = 0;
        local_20 = 0;
        local_10 = v4;
        if ((uint32_t)sub_140824770(v3, &local_18, &local_28) != 0) {
            return 1;
        }
    continue_b4:
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x458_32);
    return 0;
}

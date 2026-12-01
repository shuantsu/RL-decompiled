/* sub_141644f70 @ 0x141644f70
 * 143 bytes, 15 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141644fdf sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141644f70(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154f150_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141644f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141644f70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644f70_0) == 40, "");

struct s_141644f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644f70_32) == 36, "");

// 0x141644f70 sub_141644f70 (143 bytes)
// likely: the result (heuristic)
int8_t sub_141644f70(struct s_141644f70_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_141644f70_32 *v2;
    uint8_t v5;
    void *v6;

    v1 = a1->f0x10_32 & 0x1f;
    if (v1 == 0) {
        return 1;
    }
    if (v1 - 12 <= 3) {
        if (a1->f0x20_64 == 0) {
            return 1;
        }
    }
    if ((uint8_t)(a1->f0x10_32 & 0x1f) != 10) {
        return 0;
    }
    v2 = (struct s_141644f70_32 *)a1->f0x20_64;
    v3 = v2->f0x18_32;
    v4 = v2->f0x20_32;
    v2->f0x18_32 = v3 + 1;
    if (v4 == 0) {
        v5 = 1;
    } else {
        v6 = (void *)v2->f0x0_64;
        if (*(uint8_t *)v6 != 42 || *(uint8_t *)(v6 + 1) != 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    }
    v2->f0x18_32 = v3;
    if (v3 == 0) {
        sub_1413c5580(v2);
    }
    return v5;
}

/* sub_1418fea20 @ 0x1418fea20
 * 126 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fea52 sub_141753c30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i16@rax sub_1418fea20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418fea20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fea20_0) == 40, "");

struct class_142080de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_16, f0x1a_16 */

// 0x1418fea20 sub_1418fea20 (126 bytes)
// likely: the result (heuristic)
int16_t sub_1418fea20(struct s_1418fea20_0 *a1, struct class_142080de8 *a2)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a1->f0x18_64;
    if (a1->f0x20_64 <= v1) {
        sub_141753c30((void *)a1 + 16, (uint32_t)(((int64_t)(v1 - a1->f0x10_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x18_64 = a2;
    a1->f0x18_64 = a1->f0x18_64 + 8;
    v2 = (uint16_t)((a1->f0x18_32 - a1->f0x10_32) >> 3) - 1;
    if (a2->f0x8_64 != (uint64_t)a1) {
        a2->f0x1a_16 = v2;
        return v2;
    }
    a2->f0x18_16 = v2;
    return v2;
}

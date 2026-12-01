/* sub_141761030 @ 0x141761030
 * 163 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417610a7 sub_141761f90
 *   0x1417610bb sub_1417626f0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141761030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141761030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761030_1) == 16, "");

struct s_141761030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761030_0) == 46, "");

struct s_141761030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141761030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761030_32) == 24, "");

// 0x141761030 sub_141761030 (163 bytes)
// likely: the result (heuristic)
struct s_141761030_0 *sub_141761030(struct s_141761030_0 *a1, struct s_141761030_1 *a2)
{
    struct s_141761030_32 *v1, *v2, *v4, *v5, *v7, *v9;
    uint32_t v3, v6, v8, v10;

    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_16 = 0;
    v1 = (struct s_141761030_32 *)a2->f0x8_64;
    v2 = (struct s_141761030_32 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
        v2 = v1;
    } else {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v3 = v3 + v4->f0x8_32;
            v5 = (struct s_141761030_32 *)v2->f0x10_64;
            if (v5 != NULL) {
                v4 = v2;
                v2 = v5;
            } else {
                break;
            }
        }
    }
    v6 = v3 + v2->f0x8_32;
    v7 = (struct s_141761030_32 *)v1->f0x10_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            v8 = v8 + v1->f0x8_32;
            v9 = (struct s_141761030_32 *)v7->f0x10_64;
            if (v9 != NULL) {
                v1 = v7;
                v7 = v9;
            } else {
                v1 = v7;
                break;
            }
        }
    }
    v10 = v8 + v1->f0x8_32;
    sub_1417626f0(a1, v10, sub_141761f90(a2, 0), 0, v6);
    return a1;
}

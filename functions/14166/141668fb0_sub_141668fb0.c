/* sub_141668fb0 @ 0x141668fb0
 * 149 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668fdc sub_141622590
 *   0x141669000 sub_141577e30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141668fb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141668fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141622590_0 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668fb0_0) == 128, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141668fb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668fb0_32) == 16, "");

// 0x141668fb0 sub_141668fb0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141668fb0(struct s_141668fb0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_141668fb0_32 *v4;

    sub_141622590(a1->f0x18_64, (a1->f0x40_64 << 5) + (a1->f0x38_64 - 32));
    v1 = (void *)a1->f0x78_64;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = a1->f0x40_64;
    v3 = v2 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v3);
    if (v3 <= v2) {
        return;
    }
    v4 = (struct s_141668fb0_32 *)((v2 << 5) + a1->f0x38_64);
    if (v3 == v2) {
        return;
    }
    v5 = 0xffffffffffffffff;
    do {
        if (v4 != NULL) {
            v4->f0x0_32 = 0;
            v4->f0x8_64 = 0;
        }
        v4 = (void *)v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}

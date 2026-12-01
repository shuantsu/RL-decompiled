/* sub_141688e60 @ 0x141688e60
 * 175 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688e6d sub_14168b810
 *   0x141688e7e sub_141691900
 *   0x141688e85 sub_14168fec0
 *   0x141688e8f sub_14168e580
 *   0x141688e9b (indirect)
 *   0x141688ea8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141688e60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141688e60_32 * */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[208];
    uint8_t f0x129_8;
    uint8_t f0x12a_8;
    uint8_t _pad_0x12b[93];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[172];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688e60_0) == 576, "");

struct s_141688e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688e60_32) == 24, "");

// 0x141688e60 sub_141688e60 (175 bytes)
// likely: that there is no result (heuristic)
void sub_141688e60(struct s_141688e60_0 *a1)
{
    struct s_141688e60_32 *v1;
    uint32_t v2, v3;

    a1->f0x58_8 = 1;
    sub_14168b810(a1);
    if (a1->f0x12a_8 == 0) {
        sub_14168fec0(a1);
    } else {
        sub_141691900(a1);
    }
    sub_14168e580(a1, 1);
    VCALL(&a1->f0x8_64, 6)(a1) /* likely */;
    VCALL(&a1->f0x238_64, 2)(a1) /* likely */;
    v1 = (struct s_141688e60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x129_8 == 0) {
        if (*(uint8_t *)(a1->f0x238_64 + 32) == 0) {
            v2 = 1;
        } else {
            v2 = a1->f0x38_32;
        }
    } else {
        v3 = a1->f0x38_32;
        v2 = v3 + ((uint64_t)(v3 + 1) << 1);
    }
    v1->f0x8_32 = 0;
    *(uint32_u *)(a1->f0x10_64 + 12) = a1->f0x188_32 * v2;
    *(uint32_u *)(a1->f0x10_64 + 16) = 0;
    *(uint32_u *)(a1->f0x10_64 + 20) = 1;
    return;
}

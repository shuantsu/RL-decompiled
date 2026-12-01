/* sub_141695c90 @ 0x141695c90
 * 384 bytes, 16 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141695caf (indirect)
 *   0x141695cf6 (indirect)
 *   0x141695d0a (indirect)
 *   0x141695d32 (indirect)
 *   0x141695d76 (indirect)
 *   0x141695d9a (indirect)
 *   0x141695db0 (indirect)
 *   0x141695df0 (indirect)
 *   0x141695dfb sub_141695bc0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141695c90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141695c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[2];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* struct s_141695c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695c90_0) == 624, "");

struct s_141695c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695c90_32) == 88, "");

// 0x141695c90 sub_141695c90 (384 bytes)
// likely: that there is no result (heuristic)
void sub_141695c90(struct s_141695c90_0 *a1)
{
    struct s_141695c90_32 *v1;
    int64_t v2;
    uint64_t v3;
    int32_t v4;

    v1 = (struct s_141695c90_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 88) /* likely */;
    a1->f0x268_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_1416965f0;
    v1->f0x18_64 = (uint64_t)sub_141695f90;
    v1->f0x40_64 = 0;
    v1->f0x50_64 = 0;
    if (a1->f0x7c_32 != 3) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 48;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v1->f0x30_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256) /* likely */;
    v2 = 0;
    do {
        v3 = VCALL(&a1->f0x8_64, 1)(a1, 1, 4096) /* likely */;
        *(uint64_u *)(v2 + v1->f0x30_64) = v3;
        v2 = v2 + 8;
    } while (v2 < 256);
    v1->f0x38_8 = 1;
    if (a1->f0x72_8 == 0) {
        v1->f0x20_64 = 0;
    } else {
        v4 = a1->f0x6c_32;
        if (v4 <= 7) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 58;
            *(uint32_u *)(a1->f0x0_64 + 44) = 8;
            VCALL(a1, 0)(a1) /* likely */;
        }
        if (v4 >= 257) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 59;
            *(uint32_u *)(a1->f0x0_64 + 44) = 256;
            VCALL(a1, 0)(a1) /* likely */;
        }
        v1->f0x20_64 = VCALL(&a1->f0x8_64, 2)(a1, 1, (uint32_t)v4, 3) /* likely */;
        v1->f0x28_32 = v4;
    }
    if (a1->f0x64_32 != 0) {
        a1->f0x64_32 = 2;
    }
    if (a1->f0x64_32 == 2) {
        v1->f0x40_64 = VCALL(&a1->f0x8_64, 1)(a1, 1, (uint64_t)(a1->f0x74_32 + 2) * 6) /* likely */;
        sub_141695bc0(a1);
    }
    return;
}

/* sub_141691900 @ 0x141691900
 * 258 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169191c (indirect)
 *   0x14169197d (indirect)
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141691900(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141691900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[116];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[113];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[286];
    uint64_t f0x248_64; /* struct s_141691900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691900_0) == 592, "");

struct s_141691900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691900_32) == 321, "");

// 0x141691900 sub_141691900 (258 bytes)
// likely: that there is no result (heuristic)
void sub_141691900(struct s_141691900_0 *a1)
{
    struct s_141691900_32 *v1;
    void *v2, *v4, *v6;
    uint64_t v3, v7;
    int32_t v5, v8;

    v1 = (struct s_141691900_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 328) /* likely */;
    a1->f0x248_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141691b40;
    v2 = (void *)v1 + 192;
    v3 = 16;
    do {
        *(uint64_u *)(v2 - 128) = 0;
        *(uint64_u *)v2 = 0;
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    v1->f0x140_8 = 113;
    if (a1->f0x129_8 == 0) {
        return;
    }
    v4 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)(a1->f0x38_32 << 6) << 2) /* likely */;
    a1->f0xb0_64 = (uint64_t)v4;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = v4;
        v7 = 4;
        do {
            *(uint64_u *)v6 = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 8) = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 16) = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 24) = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 32) = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 40) = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 48) = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 56) = 0xffffffffffffffff;
            v6 = v6 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        v8 = v5 + 1;
        v4 = v4 + 256;
        v5 = v8;
    } while (v5 < (int32_t)a1->f0x38_32);
    return;
}

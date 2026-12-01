/* sub_14168fec0 @ 0x14168fec0
 * 301 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168fedc (indirect)
 *   0x14168ff18 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168fec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168fec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[116];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[113];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[286];
    uint64_t f0x248_64; /* struct s_14168fec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fec0_0) == 592, "");

struct s_14168fec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fec0_32) == 160, "");

// 0x14168fec0 sub_14168fec0 (301 bytes)
// likely: that there is no result (heuristic)
void sub_14168fec0(struct s_14168fec0_0 *a1)
{
    struct s_14168fec0_32 *v1;
    void *v2, *v4;
    int32_t v3, v6;
    uint64_t v5;

    v1 = (struct s_14168fec0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 360) /* likely */;
    a1->f0x248_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141690660;
    if (a1->f0x129_8 == 0) {
        v1->f0x80_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x88_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x90_64 = 0;
        v1->f0x70_64 = 0;
        v1->f0x98_64 = 0;
        v1->f0x78_64 = 0;
        return;
    }
    v2 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)(a1->f0x38_32 << 6) << 2) /* likely */;
    a1->f0xb0_64 = (uint64_t)v2;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v3 = 0;
        do {
            v4 = v2;
            v5 = 4;
            do {
                *(uint64_u *)v4 = 0xffffffffffffffff;
                *(uint64_u *)(v4 + 8) = 0xffffffffffffffff;
                *(uint64_u *)(v4 + 16) = 0xffffffffffffffff;
                *(uint64_u *)(v4 + 24) = 0xffffffffffffffff;
                *(uint64_u *)(v4 + 32) = 0xffffffffffffffff;
                *(uint64_u *)(v4 + 40) = 0xffffffffffffffff;
                *(uint64_u *)(v4 + 48) = 0xffffffffffffffff;
                *(uint64_u *)(v4 + 56) = 0xffffffffffffffff;
                v4 = v4 + 64;
                v5 = v5 - 1;
            } while (v5 != 0);
            v6 = v3 + 1;
            v2 = v2 + 256;
            v3 = v6;
        } while (v3 < (int32_t)a1->f0x38_32);
    }
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    return;
}

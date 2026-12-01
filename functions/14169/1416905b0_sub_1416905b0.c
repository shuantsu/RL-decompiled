/* sub_1416905b0 @ 0x1416905b0
 * 170 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416905ec (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416905b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e9f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416905b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[56];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[120];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[40];
    uint64_t f0x240_64; /* pointer */
    uint64_t f0x248_64; /* struct s_1416905b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416905b0_0) == 592, "");

struct s_1416905b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416905b0_32) == 52, "");

// 0x1416905b0 sub_1416905b0 (170 bytes)
// likely: the result (heuristic)
uint64_t sub_1416905b0(struct s_1416905b0_0 *a1)
{
    struct s_1416905b0_32 *v1;
    void *v2, *v4, *v6;
    int32_t v3, v7, v8;
    uint64_t v5;
    uint32_t v9;

    v1 = (struct s_1416905b0_32 *)a1->f0x248_64;
    v2 = (void *)a1->f0x240_64;
    v3 = v1->f0x14_32;
    v4 = v2 + 32;
    *(uint32_u *)v4 = *(uint32_u *)v4 + v3 / 8;
    v1->f0x14_32 = 0;
    v5 = VCALL(&a1->f0x240_64, 2)(a1, (uint32_t)(v3 >> 31) & 7, v2) /* likely */;
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    if ((int32_t)a1->f0x198_32 >= 1) {
        v6 = (void *)v1 + 28;
        v7 = 0;
        do {
            *(uint32_u *)v6 = 0;
            v8 = v7 + 1;
            v6 = v6 + 4;
            v7 = v8;
        } while (v7 < (int32_t)a1->f0x198_32);
    }
    v1->f0x18_32 = 0;
    v9 = a1->f0x15c_32;
    v1->f0x30_32 = v9;
    if (a1->f0x214_32 == 0) {
        v1->f0x2c_8 = 0;
    }
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}

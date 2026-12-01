/* sub_14163e440 @ 0x14163e440
 * 333 bytes, 22 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e48a (indirect)
 *   0x14163e4d4 sub_14135f720
 *   0x14163e504 sub_141543270
 *   0x14163e538 (indirect)
 *   0x14163e554 sub_141650390
 *   0x14163e56b sub_14135f700
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14163e440(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163e440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14163e440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e440_0) == 200, "");

struct s_14163e440_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
    uint64_t f0x18_64; /* struct s_14163e440_32 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e440_16) == 104, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14163e440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e440_32) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14163e440 sub_14163e440 (333 bytes)
// likely: the result (heuristic)
void *sub_14163e440(struct s_14163e440_0 *a1)
{
    void *v1, *v2, *v8, *v10;
    struct s_14163e440_16 *v3;
    struct s_14135f720_0 *v4;
    struct s_14163e440_32 *v5;
    uint32_t v6, v7, v9;
    struct s_14135f700_0 *v11;

    v1 = (void *)a1->f0xb0_64;
    if (v1 != NULL) {
        a1->f0xb0_64 = *(uint64_u *)v1;
        *(uint64_u *)v1 = 0;
        a1->f0xb8_32 = a1->f0xb8_32 - 1;
        return v1;
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = (struct s_14163e440_16 *)VCALL(v2, 10)(v2, 104, 0) /* likely */;
    if (v3 == NULL) {
        return (void *)v3;
    }
    v3->f0x10_64 = 0;
    v3->f0x18_64 = 0;
    v3->f0x20_64 = 0;
    v3->f0x28_32 = 0;
    v3->f0x2c_8 = 0;
    v3->f0x30_32 = 0xff00;
    v3->f0x38_32 = 0;
    v3->f0x40_64 = 0;
    v3->f0x60_64 = 0;
    v3->f0x0_64 = 0;
    v3->f0x8_32 = 0;
    v4 = (struct s_14135f720_0 *)v3->f0x10_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v3->f0x10_64 = 0;
    v5 = (struct s_14163e440_32 *)v3->f0x18_64;
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            v3->f0x18_64 = (uint64_t)v5 - 1;
        }
        v3->f0x18_64 = 0;
    }
    v3->f0x58_64 = 0;
    v7 = v3->f0x38_32;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390((void *)v3 + 56);
        } else {
            v8 = (void *)v3->f0x40_64;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
            v3->f0x38_32 = v3->f0x38_32 & 0xfffffde0;
            v3->f0x40_64 = 0;
            v3->f0x48_64 = 0;
            v3->f0x50_64 = 0;
        }
    }
    v3->f0x38_32 = v3->f0x38_32 & 0xffffffe0;
    v11 = (struct s_14135f700_0 *)v3->f0x60_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    v3->f0x60_64 = 0;
    return (void *)v3;
}

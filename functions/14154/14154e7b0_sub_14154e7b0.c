/* sub_14154e7b0 @ 0x14154e7b0
 * 312 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154e7d3 sub_1416c2b80
 *   0x14154e83a sub_1416c2d80
 *   0x14154e851 sub_1416c2d40
 *   0x14154e861 sub_1416c2d00
 *   0x14154e871 sub_1416c2da0
 *   0x14154e888 sub_1416c2d30
 *   0x14154e898 sub_1416c2d20
 *   0x14154e8a1 sub_14163b090
 *   0x14154e8ba sub_1416c2d10
 *   0x14154e8d0 sub_1416c2d60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154e7b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154e7b0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14154e7b0_1 * */
    uint64_t f0x10_64; /* struct s_1416c2d00_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e7b0_0) == 104, "");

struct s_14154e7b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154e7b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e7b0_1) == 136, "");

struct s_14154e7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14154e7b0_33 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e7b0_32) == 64, "");

struct s_14154e7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14154e7b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e7b0_33) == 512, "");

struct s_14154e7b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e7b0_34) == 92, "");

struct s_1416c2d00_0; /* likely: accessed elsewhere (types.h) */

// 0x14154e7b0 sub_14154e7b0 (312 bytes)
// likely: the result (heuristic)
struct s_14154e7b0_0 *sub_14154e7b0(struct s_14154e7b0_0 *a1, struct s_14154e7b0_1 *a2)
{
    uint64_t v1, v3, v4;
    struct s_14154e7b0_34 *v2;

    a1->f0x0_8 = 58;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x4_32 = 0;
    a1->f0x10_64 = sub_1416c2b80(0);
    a1->f0x18_64 = 0;
    v1 = *(uint64_u *)(a2->f0x80_64 + 56);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = v1;
    v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x80_64 + 16) + 504);
    a1->f0x40_64 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v3 = *(uint64_u *)(a2->f0x80_64 + 56);
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = v3;
    sub_1416c2d80(a1->f0x10_64, a1);
    sub_1416c2d40(a1->f0x10_64, sub_14157b110, sub_141564a50);
    sub_1416c2d00(a1->f0x10_64, sub_141561920);
    sub_1416c2da0(a1->f0x10_64, sub_141563d60);
    sub_1416c2d30(a1->f0x10_64, sub_14157b0a0, sub_141564a40);
    sub_1416c2d20(a1->f0x10_64, AK__TempAlloc__DumpTempAllocsToFile);
    v4 = sub_14163b090(a1->f0x8_64);
    if (*(uint8_t *)(v4 + 80) == 0) {
        sub_1416c2d10(a1->f0x10_64, sub_141561ef0);
    }
    if (*(uint8_t *)(v4 + 81) == 0) {
        sub_1416c2d60(a1->f0x10_64, sub_141576850);
    }
    return a1;
}

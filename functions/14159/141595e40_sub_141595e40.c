/* sub_141595e40 @ 0x141595e40
 * 215 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141595e77 sub_141643b20
 *   0x141595ea9 sub_14135f720
 *   0x141595eb9 sub_14157ac90
 *   0x141595ee6 sub_141650600
 *   0x141595eed sub_141650390
 *   0x141595eff sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141595e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141595e40_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141595e40_35 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595e40_0) == 128, "");

struct s_141595e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141595e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595e40_32) == 136, "");

struct s_141595e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595e40_33) == 736, "");

struct s_141595e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141595e40_35 * */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595e40_34) == 104, "");

struct s_141595e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595e40_35) == 12, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141595e40 sub_141595e40 (215 bytes)
// likely: that there is no result (heuristic)
void sub_141595e40(struct s_141595e40_0 *a1)
{
    struct s_141595e40_34 *v1;
    struct s_141595e40_35 *v2, *v3;
    uint32_t v4;
    struct s_14135f700_0 *v5;

    if (a1->f0x78_64 == 0) {
        return;
    }
    v1 = (struct s_141595e40_34 *)sub_141643b20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 136, 6);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141595e40_35 *)a1->f0x60_64;
    v1->f0x8_32 = 3;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_141595e40_35 *)v1->f0x10_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v1->f0x10_64 = (uint64_t)v2;
    sub_14157ac90((void *)v1 + 24, a1);
    v1->f0x58_64 = (uint64_t)sub_141594480;
    v4 = v1->f0x38_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390((void *)v1 + 56);
        } else {
            sub_141650600((void *)v1 + 56);
        }
    }
    v1->f0x38_32 = v1->f0x38_32 & 0xffffffe0;
    v5 = (struct s_14135f700_0 *)v1->f0x60_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v1->f0x60_64 = 0;
    return;
}

/* sub_141595f20 @ 0x141595f20
 * 325 bytes, 27 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141595f6a sub_141643b20
 *   0x141595f9c sub_14135f720
 *   0x141595fac sub_14157ac90
 *   0x141595fd9 sub_141650600
 *   0x141595fe0 sub_141650390
 *   0x141595ff2 sub_14135f700
 *   0x141596010 sub_14135f720
 *   0x141596021 sub_14135f680
 *   0x14159602f sub_14135f700
 * tail calls:
 *   sub_14135f700
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141595f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141595f20_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141595f20_1 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595f20_0) == 128, "");

struct s_141595f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595f20_1) == 12, "");

struct s_141595f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141595f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595f20_32) == 136, "");

struct s_141595f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595f20_33) == 736, "");

struct s_141595f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141595f20_1 * */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595f20_34) == 104, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141595f20 sub_141595f20 (325 bytes)
// likely: that there is no result (heuristic)
void sub_141595f20(struct s_141595f20_0 *a1, struct s_141595f20_1 *a2, void *a3)
{
    struct s_14135f680_0 *v1, *v8;
    struct s_141595f20_34 *v2;
    struct s_141595f20_1 *v3, *v4, *v7;
    uint32_t v5;
    struct s_14135f700_0 *v6, *v9;

    if (a1->f0x78_64 == 0) {
        v1 = *(ptr_u *)a3;
        if (v1 == NULL) {
            return;
        }
        sub_14135f700(v1); return;
    }
    v2 = (struct s_141595f20_34 *)sub_141643b20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 136, 6);
    if (v2 == NULL) {
        v1 = *(ptr_u *)a3;
        if (v1 == NULL) {
            return;
        }
        sub_14135f700(v1); return;
    }
    v3 = (struct s_141595f20_1 *)a1->f0x60_64;
    v2->f0x8_32 = 3;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = (struct s_141595f20_1 *)v2->f0x10_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v2->f0x10_64 = (uint64_t)v3;
    sub_14157ac90((void *)v2 + 24, a1);
    v2->f0x58_64 = (uint64_t)sub_141594670;
    v5 = v2->f0x38_32;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390((void *)v2 + 56);
        } else {
            sub_141650600((void *)v2 + 56);
        }
    }
    v2->f0x38_32 = v2->f0x38_32 & 0xffffffe0;
    v6 = (struct s_14135f700_0 *)v2->f0x60_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v2->f0x60_64 = 0;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v7 = (struct s_141595f20_1 *)v2->f0x10_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    v2->f0x10_64 = (uint64_t)a2;
    v8 = *(ptr_u *)a3;
    if (v8 != NULL) {
        sub_14135f680(v8);
    }
    v9 = (struct s_14135f700_0 *)v2->f0x60_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    v2->f0x60_64 = *(uint64_u *)a3;
    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        return;
    }
    sub_14135f700(v1); return;
}

/* sub_14163bb80 @ 0x14163bb80
 * 321 bytes, 24 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163bbbe sub_141640f40
 *   0x14163bc50 sub_14163e740
 *   0x14163bc5a NaN
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163bb80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163bb80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bb80_1) == 24, "");

struct s_14163bb80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bb80_2) == 124, "");

struct s_14163bb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bb80_0) == 480, "");

struct s_14163bb80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14163bb80_33 * */
    uint64_t f0x18_64; /* struct s_14163bb80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bb80_32) == 32, "");

struct s_14163bb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bb80_33) == 36, "");

// 0x14163bb80 sub_14163bb80 (321 bytes)
// likely: the result (heuristic)
struct s_14163bb80_1 *sub_14163bb80(struct s_14163bb80_0 *a1, struct s_14163bb80_1 *a2, struct s_14163bb80_2 *a3)
{
    uint32_t v1, v4, v5;
    uint128_t v2;
    struct s_14163bb80_32 *v3;
    void *v6;
    uint64_t v7;
    struct s_14163bb80_33 *v8;

    v1 = a3->f0x78_32;
    if (v1 == 1) {
        a2->f0x0_32 = 1;
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
    } else {
        if (v1 == 2) {
            a2->f0x0_32 = 2;
            a2->f0x8_64 = 0;
            a2->f0x10_32 = 0;
            return a2;
        }
        if (v1 == 3) {
            a2->f0x0_32 = 3;
            a2->f0x8_64 = 0;
            a2->f0x10_32 = 0;
            return a2;
        }
        if (v1 == 4) {
            NaN(/*out xmm0*/ &v2);
            a2->f0x0_32 = 4;
            a2->f0x8_64 = 0;
            a2->f0x10_64 = v2;
            return a2;
        }
        if ((uint64_t)a3 != a1->f0x1d8_64) {
            v3 = (struct s_14163bb80_32 *)sub_14163e740();
        } else {
            v3 = (struct s_14163bb80_32 *)sub_141640f40();
        }
        a2->f0x0_32 = v3->f0x0_32;
        a2->f0x8_64 = v3->f0x8_64;
        *(uint128_u *)&a2->f0x10_8 = *(uint128_u *)&v3->f0x10_64;
        v4 = v3->f0x0_32;
        v5 = v4 & 0x1f;
        if (v5 < 10) {
            return a2;
        }
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            v6 = (void *)v3->f0x8_64;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            return a2;
        }
        if (v5 == 10) {
            v7 = v3->f0x10_64 + 24;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            return a2;
        }
        if (v5 < 11) {
            return a2;
        }
        if (v5 < 16) {
            v8 = (struct s_14163bb80_33 *)v3->f0x10_64;
        } else {
            if (v5 > 17) {
                return a2;
            }
            v8 = (struct s_14163bb80_33 *)v3->f0x18_64;
        }
        if (v8 != NULL) {
            v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
            return a2;
        }
    }
    return a2;
}

/* sub_141650740 @ 0x141650740
 * 338 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141650787 (indirect)
 *   0x141650795 sub_1413ce6e0
 *   0x1416507b5 sub_14138d850
 *   0x1416507c8 sub_14145e270
 *   0x1416507e4 sub_14145f7e0
 *   0x14165080c sub_1413d2340
 *   0x141650821 (indirect)
 *   0x141650830 sub_141648050
 *   0x141650852 (indirect)
 *   0x14165086a sub_1416487a0
 *   0x141650875 sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141650740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650740_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[32];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[42];
            uint8_t f0x6a_8;
            uint8_t f0x6b_8;
            uint8_t _pad_0x6c[1];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[26];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
            uint8_t _pad1_0x6c[28];
            uint16_t f0x88_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650740_1) == 138, "");

struct s_141650740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141650740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650740_0) == 32, "");

struct s_141650740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141650740_33 * */
    uint8_t _pad_0x28[218];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650740_32) == 259, "");

struct s_141650740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138d850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650740_33) == 24, "");

struct s_14138d850_0; /* likely: accessed elsewhere (types.h) */

struct s_141648050_0; /* likely: accessed elsewhere (types.h) */

// 0x141650740 sub_141650740 (338 bytes)
// likely: the result (heuristic)
uint64_t sub_141650740(struct s_141650740_0 *a1, struct s_141650740_1 *a2)
{
    struct s_141650740_1 *v1, *v8;
    void *v2, *v4, *v9;
    struct s_141650740_32 *v3;
    int64_t v5;
    uint64_t v6, v10, v12;
    uint8_t v7;
    struct s_141648050_0 *v11;

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = (a2->f0x6b_8 & 1) != 0 ? a2 : NULL;
    if (v1 != NULL) {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    } else {
        v2 = NULL;
    }
    VCALL(v2, 13)(v2, 0) /* likely */;
    if ((a2->f0x6b_8 & 1) != 0) {
        sub_1413ce6e0(a2, 0);
    }
    if ((uint8_t)(a2->f0x6a_16 >> 15) != 0) {
        sub_14138d850(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16), a2);
    }
    v3 = (struct s_141650740_32 *)a1->f0x18_64;
    v4 = (void *)v3 + 216;
    v5 = sub_14145e270(v4, a2);
    if (v5 < 0) {
        v6 = 0;
        sub_14135f720(a2);
        return v6;
    }
    sub_14145f7e0(v4, a1->f0x18_64, v5);
    v3->f0x102_8 = v3->f0x102_8 | 3;
    v7 = a2->f0x6a_8 >> 7;
    a2->f0x38_64 = 0;
    v8 = v7 != 0 ? a2 : NULL;
    if (v8 != NULL) {
        if ((uint8_t)sub_1413d2340(v8) != 0) {
            v9 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
            v10 = VCALL(v9, 1)(v9) /* likely */;
            if (v10 != 0) {
                v11 = (struct s_141648050_0 *)(v10 - 56);
            } else {
                v11 = NULL;
            }
            sub_141648050(v11);
        }
    }
    if ((a2->f0x88_8 & 1) != 0) {
        a2->f0x88_16 = a2->f0x88_16 & 0xfffe;
        VCALL(a2, 53)(a2, 0) /* likely */;
        v12 = a2->f0x6d_8;
        a2->f0x30_32 = 0;
        a2->f0x2c_32 = 0xffffffff;
        sub_1416487a0((void *)a2 + (v12 << 2));
    }
    v6 = (uint64_t)a2;
    sub_14135f720(a2);
    return v6;
}

/* sub_1417300e0 @ 0x1417300e0
 * 277 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730117 sub_14172fab0
 *   0x1417301ac sub_141738c00
 *   0x1417301b8 sub_14173a880
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417300e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417300e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417300e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417300e0_0) == 24, "");

struct s_1417300e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417300e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417300e0_32) == 8, "");

struct s_1417300e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[32];
            uint64_t f0x40_64; /* struct s_1417300e0_35 * */
            uint64_t f0x48_64; /* struct s_1417300e0_34 * */
            uint64_t f0x50_64; /* pointer */
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint64_t f0x6c_64;
            uint16_t f0x74_16;
            uint8_t _pad_0x76[2];
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417300e0_33) == 121, "");

struct s_1417300e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417300e0_34) == 72, "");

struct s_1417300e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417300e0_35) == 80, "");

struct s_1417300e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127648];
    uint64_t f0x1f2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417300e0_36) == 127656, "");

// 0x1417300e0 sub_1417300e0 (277 bytes)
// likely: the result (heuristic)
int8_t sub_1417300e0(struct s_1417300e0_0 *a1)
{
    struct s_1417300e0_32 *v1, *v2;
    uint8_t v3;
    uint64_t v4, v5, v7;
    struct s_1417300e0_33 *v6;
    struct s_1417300e0_34 *v8;
    struct s_1417300e0_35 *v9;
    struct s_1417300e0_36 *v10;

    v1 = (void *)a1 + 24;
    v2 = v1;
    v3 = 0;
    v4 = 31;
    do {
        v5 = sub_14172fab0(v1);
        v6 = (struct s_1417300e0_33 *)v2->f0x0_64;
        v3 = v3 | (uint8_t)v5;
        if (v6 == NULL) goto continue_b12;
        if (v6->f0x74_16 != 0) goto continue_b12;
        v7 = v6->f0x48_64;
        if (v7 == 0) {
            v7 = v6->f0x40_64;
        }
        v2->f0x0_64 = v7;
        v8 = (struct s_1417300e0_34 *)v6->f0x48_64;
        if (v8 != NULL) {
            v8->f0x40_64 = v6->f0x40_64;
        }
        v9 = (struct s_1417300e0_35 *)v6->f0x40_64;
        if (v9 != NULL) {
            v9->f0x48_64 = v6->f0x48_64;
        }
        v6->f0x40_64 = 0;
        v6->f0x48_64 = 0;
        v10 = (struct s_1417300e0_36 *)a1->f0x10_64;
        v6->f0x40_64 = 0;
        v6->f0x48_64 = 0;
        v6->f0x58_64 = 0;
        v6->f0x74_32 = 0;
        v6->f0x78_8 = 0;
        v6->f0x60_64 = 0;
        v6->f0x10_64 = 0;
        v6->f0x18_64 = 0;
        v6->f0x50_64 = (uint64_t)v6 + 0x4000;
        if (v10->f0x1f2a0_64 == 0) {
            sub_141738c00(v6->f0x6c_64);
        }
        sub_14173a880((void *)v10 + 16, v6);
        v3 = 1;
    continue_b12:
        v1 = (void *)v1 + 24;
        v2 = (void *)v2 + 24;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v3;
}

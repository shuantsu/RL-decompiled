/* sub_1410898b0 @ 0x1410898b0
 * 181 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108995b sub_14108b3c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1410898b0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410898b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410898b0_1 * */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_1410898b0_33 * */
    uint64_t f0x48_64; /* struct s_1410898b0_34 * */
    uint64_t f0x50_64; /* struct s_1410898b0_35 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410898b0_1) == 96, "");

struct s_1410898b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410898b0_32) == 56, "");

struct s_1410898b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3288];
    uint64_t f0xce0_64; /* struct s_1410898b0_1 * */
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[44];
    uint32_t f0xd1c_32;
    uint8_t _pad_0xd20[9200];
    uint64_t f0x3110_64; /* struct s_1410898b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410898b0_33) == 12568, "");

struct s_1410898b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1410898b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410898b0_34) == 88, "");

struct s_1410898b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1410898b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410898b0_35) == 80, "");

// 0x1410898b0 sub_1410898b0 (181 bytes)
// likely: the result (heuristic)
uint64_t sub_1410898b0(int32_t a1, struct s_1410898b0_1 *a2)
{
    struct s_1410898b0_32 *gs_base; // = gs_base at entry
    struct s_1410898b0_33 *v1;
    uint64_t v2, v7;
    struct s_1410898b0_1 *v3, *v4;
    bool v5;
    struct s_1410898b0_34 *v6;
    struct s_1410898b0_35 *v8;

    v1 = (struct s_1410898b0_33 *)a2->f0x40_64;
    v2 = v1->f0x0_64;
    if (v2 != 0 && v2 != gs_base->f0x30_64 && v1->f0xd1c_32 == 0) {
        do {
            v3 = (struct s_1410898b0_1 *)v1->f0xce0_64;
            a2->f0x0_64 = (uint64_t)v3;
            v4 = (struct s_1410898b0_1 *)v1->f0xce0_64;
            v5 = v3 == v4;
            v1->f0xce0_64 = v5 ? (uint64_t)a2 : (uint64_t)v4;
        } while (v3 != v4);
        return v5 ? (uint64_t)v3 : (uint64_t)v4;
    }
    v1->f0xce8_64 = v1->f0xce8_64 - 1;
    v6 = (struct s_1410898b0_34 *)a2->f0x48_64;
    v7 = a2->f0x40_64 + 0x3110;
    if (*(uint64_u *)v7 != (uint64_t)a2) {
        v8 = (struct s_1410898b0_35 *)a2->f0x50_64;
        v8->f0x48_64 = (uint64_t)v6;
        if (v6 != NULL) {
            v6->f0x50_64 = (uint64_t)v8;
        }
    } else {
        *(ptr_u *)v7 = v6;
    }
    return sub_14108b3c0((uint32_t)a1, a2, a2->f0x2c_32 * *(uint64_u *)(g_142518f20 + (int64_t)a1 * 1592), a2->f0x3c_32, a2->f0x2c_32 * *(uint64_u *)(g_142518f20 + (int64_t)a1 * 1592), a2->f0x58_64);
}

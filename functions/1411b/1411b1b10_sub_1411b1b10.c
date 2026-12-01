/* sub_1411b1b10 @ 0x1411b1b10
 * 316 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b1b20 __chkstk
 *   0x1411b1ba1 sub_1411a7280
 *   0x1411b1bd0 sub_1411b4040
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411b1b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411af1a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1411b1b10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1b10_1) == 12, "");

struct s_1411b1b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b1b10_32 * */
    uint8_t _pad_0x10[2176];
    uint64_t f0x890_64; /* struct s_1411b1b10_34 * */
    uint8_t _pad_0x898[328];
    uint64_t f0x9e0_64;
    uint8_t _pad_0x9e8[4];
    uint32_t f0x9ec_32;
    uint32_t f0x9f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1b10_0) == 2548, "");

struct s_1411b1b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b1b10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1b10_32) == 200, "");

struct s_1411b1b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1b10_33) == 97, "");

struct s_1411b1b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1b10_34) == 32, "");

// 0x1411b1b10 sub_1411b1b10 (316 bytes)
// likely: the result (heuristic)
int32_t sub_1411b1b10(struct s_1411b1b10_0 *a1, struct s_1411b1b10_1 *a2)
{
    int32_t v1, v2, v3;
    uint32_t v4;

    __chkstk();
    v1 = a2->f0x0_32;
    v2 = a1->f0x9ec_32;
    if (v2 != 0 && v1 != v2) {
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
            v3 = (v1 == 256 ? 65280 : v1) > (v2 == 256 ? 65280 : v2) ? (uint32_t)0xffffffff : 1;
        } else {
            v3 = v1 < v2 ? (uint32_t)0xffffffff : 1;
        }
        if (v3 < 0) {
            return 396;
        }
    }
    if ((uint32_t)sub_1411a7280(a1, 9, 0, (uint32_t)v1, 0) == 0) {
        return 396;
    }
    v4 = a1->f0x9f0_32;
    if (v4 != 0) {
        if ((int32_t)sub_1411b4040(a1, (uint32_t)v1, v4) >= 1) {
            return 166;
        }
    }
    if ((a1->f0x9e0_64 & a2->f0x8_32) != 0) {
        return 258;
    }
    if ((a2->f0x4_8 & 2) == 0 || (*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) == 0) {
        return 0;
    }
    return 158;
}

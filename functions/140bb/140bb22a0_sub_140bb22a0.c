/* sub_140bb22a0 @ 0x140bb22a0
 * 227 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb2316 sub_14065a4c0
 *   0x140bb2326 sub_14065bb30
 *   0x140bb234e sub_140bb22a0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140bb22a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb22a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140bb22a0_32 * */
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64; /* struct s_140bb22a0_33 * */
    uint8_t _pad_0xc8[184];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[45111];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb22a0_0) == 45508, "");

struct s_140bb22a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb22a0_1) == 65, "");

struct s_140bb22a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb22a0_32) == 1172, "");

struct s_140bb22a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb22a0_33) == 300, "");

// 0x140bb22a0 sub_140bb22a0 (227 bytes)
// likely: the result (heuristic)
int32_t sub_140bb22a0(struct s_140bb22a0_0 *a1, struct s_140bb22a0_1 *a2)
{
    struct s_140bb22a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    int32_t v4, v5;

    if (a2->f0x40_8 != a1->f0x180_8) {
        return 0;
    }
    v1 = (struct s_140bb22a0_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x490_32 & 0x4000) == 0 || (a2->f0x8_64 == 0 && (v2 = a2->f0x38_32, (v2 == 0 ? 0 : v2 - 1) == 0) && a2->f0x0_64 == 0)) {
        return 0;
    }
    if (*(uint32_u *)(a1->f0xc0_64 + 296) != 0) {
        if ((uint32_t)sub_14065a4c0(v1, a2) != 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_14065bb30(a1->f0x78_64, a2) != 0) {
        return 0;
    }
    if ((int32_t)a1->f0xb1c0_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            if ((uint32_t)sub_140bb22a0(*(uint64_u *)(v3 + a1->f0xb1b8_64), a2) /* likely */ == 0) {
                return 0;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < (int32_t)a1->f0xb1c0_32);
    }
    return 1;
}

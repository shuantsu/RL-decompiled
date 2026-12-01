/* sub_141684bd0 @ 0x141684bd0
 * 176 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141684bf1 sub_14160dfd0
 *   0x141684bfd sub_14160dfd0
 *   0x141684c35 sub_14160dfd0
 *   0x141684c4a sub_141684570
 *   0x141684c5c sub_141684b70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141684bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141684bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684bd0_0) == 16, "");

struct s_141684bd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684bd0_2) == 48, "");

struct s_141685780_1; /* likely: accessed elsewhere (types.h) */

// 0x141684bd0 sub_141684bd0 (176 bytes)
// likely: the result (heuristic)
int8_t sub_141684bd0(struct s_141684bd0_0 *a1, struct s_141685780_1 *a2, struct s_141684bd0_2 *a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v5;
    int32_t v4;

    a3->f0x24_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    a3->f0x28_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)v1;
    v3 = (uint64_t)v1 + 1;
    a1->f0x8_64 = v3;
    v4 = a3->f0x24_32;
    a3->f0x20_8 = v2;
    if (v4 < 0 || (int32_t)a3->f0x28_32 < 0) {
        v5 = (v3 & 0xffffffffffffff00) | 0;
    } else {
        v5 = (v3 & 0xffffffffffffff00) | 1;
    }
    if ((v2 & 8) == 0) {
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    } else {
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        a3->f0x2c_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    }
    v5 = sub_141684570(a1, (void *)a3 + 48);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v5 = sub_141684b70(a1, a2, a3);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    return 1;
}

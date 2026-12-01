/* sub_141684c80 @ 0x141684c80
 * 180 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141684ca1 sub_14160dfd0
 *   0x141684cad sub_14160dfd0
 *   0x141684cb9 sub_14160dfd0
 *   0x141684cc5 sub_14160dfd0
 *   0x141684cd1 sub_14160dfd0
 *   0x141684ce5 sub_14160dfd0
 *   0x141684cf8 sub_141684360
 *   0x141684d0a sub_141685780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141684c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141684c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684c80_0) == 16, "");

struct s_141684c80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684c80_2) == 64, "");

struct s_141685780_1; /* likely: accessed elsewhere (types.h) */

// 0x141684c80 sub_141684c80 (180 bytes)
// likely: the result (heuristic)
int8_t sub_141684c80(struct s_141684c80_0 *a1, struct s_141685780_1 *a2, struct s_141684c80_2 *a3)
{
    uint64_t v1, v2;

    a3->f0x18_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    a3->f0x1c_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    a3->f0x20_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    a3->f0x24_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    a3->f0x28_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    a3->f0x38_64 = a1->f0x8_64;
    v1 = sub_14160dfd0((void *)a1 + 8);
    a1->f0x8_64 = a1->f0x8_64 + (int32_t)v1;
    v2 = sub_141684360(a1, (void *)a3 + 64);
    if ((uint8_t)v2 != 0) {
        v2 = sub_141685780(a1, a2, a3);
        if ((uint8_t)v2 != 0 && (int32_t)a3->f0x18_32 >= 0) {
            return 1;
        }
    }
    return 0;
}

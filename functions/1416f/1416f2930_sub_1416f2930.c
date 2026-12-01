/* sub_1416f2930 @ 0x1416f2930
 * 153 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f2942 sub_1416e9c60
 *   0x1416f294c sub_1416ed390
 *   0x1416f2971 sub_1416ed270
 *   0x1416f2989 sub_1416f4d10
 *   0x1416f29a5 sub_1416f1010
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f2930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f2930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f2930_32 * */
    uint8_t _pad_0x8[356];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[632];
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[24];
    uint8_t f0x401_8;
    uint8_t _pad_0x402[54];
    uint64_t f0x438_64; /* struct s_1416f2930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2930_0) == 1088, "");

struct s_1416f2930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3768];
    uint8_t f0xeb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2930_32) == 3769, "");

struct s_1416f2930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2930_33) == 125, "");

// 0x1416f2930 sub_1416f2930 (153 bytes)
// likely: the result (heuristic)
int32_t sub_1416f2930(struct s_1416f2930_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_1416e9c60(a1, 0);
    v1 = sub_1416ed390(a1, 0);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if (a1->f0x401_8 != (uint8_t)v1 || (a1->f0x16c_32 == 2 && a1->f0x3e8_8 == (uint8_t)v1)) {
        return 0;
    }
    if ((uint8_t)sub_1416ed270(a1) != 0) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x0_64 + 3768) != 0) {
        v1 = sub_1416f4d10(a1);
        if ((uint32_t)v1 != 0) {
            return v1;
        }
    }
    if ((*(uint8_t *)(a1->f0x438_64 + 124) & 2) == 0) {
        *(uint8_t *)a2 = 1;
    } else {
        v2 = sub_1416f1010(a1, a2);
        if ((uint32_t)v2 != 0) {
            return v2;
        }
    }
    return 0;
}

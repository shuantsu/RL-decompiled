/* sub_14150e710 @ 0x14150e710
 * 53 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14150e710(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14150e710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14150e710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e710_0) == 232, "");

struct s_14150e710_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[58];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e710_32) == 108, "");

// 0x14150e710 sub_14150e710 (53 bytes)
// likely: the result (heuristic)
int8_t sub_14150e710(struct s_14150e710_0 *a1, uint32_t a2)
{
    struct s_14150e710_32 *v1;

    if (a2 == 0 || a2 == 3) {
        v1 = (struct s_14150e710_32 *)a1->f0xe0_64;
        if ((v1->f0x6a_16 & 0x1000) != 0 || (int32_t)v1->f0x2c_32 < -1) {
            return 1;
        }
    }
    return (*(uint8_t *)(a1->f0xe0_64 + 106) >> 4) & 1;
}

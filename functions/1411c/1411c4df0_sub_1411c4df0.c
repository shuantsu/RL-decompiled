/* sub_1411c4df0 @ 0x1411c4df0
 * 158 bytes, 23 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c4df0(i64 a0@rcx, i32 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4df0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411c4df0_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1172];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4df0_0) == 1236, "");

struct s_1411c4df0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c4df0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4df0_32) == 200, "");

struct s_1411c4df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4df0_33) == 97, "");

// 0x1411c4df0 sub_1411c4df0 (158 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4df0(struct s_1411c4df0_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_1411c4df0_32 *v1;
    uint32_t v2, v4, v5;
    int32_t v3;

    v1 = (struct s_1411c4df0_32 *)a1->f0x8_64;
    if ((a3 >> 11) & 1) {
        v2 = 1;
    } else if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 < 772) {
            v2 = 0;
        } else if (v3 == 65536) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    if (((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0 && ((uint8_t)a2 & 4) != 0) || (a1->f0x0_32 == 768 && ((uint8_t)a2 & 8) == 0)) {
        return 0;
    }
    if (v2 == 0) {
        v4 = a2 & 0x20;
        if (v4 != 0 && (int8_t)a3 > -1) {
            return 0;
        }
        v5 = v4;
    } else {
        if (((uint8_t)a2 & 0x10) != 0) {
            return 0;
        }
        v5 = a2 & 0x20;
    }
    if ((a1->f0x38_32 == 0 || v2 != 0 || v5 == 0) && (a1->f0x4d0_32 == 0 || ((uint8_t)a2 & 0x40) == 0)) {
        return 1;
    }
    return 0;
}

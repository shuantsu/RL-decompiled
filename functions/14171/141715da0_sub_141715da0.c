/* sub_141715da0 @ 0x141715da0
 * 508 bytes, 51 blocks, 125 instructions; found by CallTarget (High confidence); state ok
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141715da0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141715da0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[336];
            uint8_t f0x150_8;
            uint8_t f0x151_8;
            uint8_t _pad_0x152[10];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[235];
            uint64_t f0x248_64;
            uint8_t _pad_0x250[24];
            uint16_t f0x268_16;
            uint8_t _pad_0x26a[30];
            uint64_t f0x288_64;
            uint16_t f0x290_16;
            uint8_t _pad_0x292[34];
            uint32_t f0x2b4_32;
            uint8_t _pad_0x2b8[216];
            uint64_t f0x390_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141715da0_0) == 920, "");

struct s_141715da0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[10];
    uint16_t f0x22_16;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[3];
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[9];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[58];
    uint64_t f0x72_64;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141715da0_1) == 124, "");

// 0x141715da0 sub_141715da0 (508 bytes)
// likely: that there is no result (heuristic)
void sub_141715da0(struct s_141715da0_0 *a1, struct s_141715da0_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v9;
    uint64_t v8, v10, v11;

    v1 = a1->f0x15c_32;
    if ((v1 >> 12) & 1) {
        v2 = a2->f0x25_8;
        if (v2 != 3) {
            if (a1->f0x268_16 != 0 && (v1 >> 25) & 1) {
                a2->f0x25_8 = v2 | 4;
            }
            if (a2->f0x24_8 <= 7) {
                a2->f0x24_8 = 8;
            }
            a2->f0x22_16 = 0;
        } else {
            a2->f0x25_8 = a1->f0x268_16 != 0 ? (uint32_t)6 : 2;
            a2->f0x24_8 = 8;
            a2->f0x22_16 = 0;
        }
    }
    if ((int8_t)a1->f0x15c_8 <= -1) {
        a2->f0x72_64 = a1->f0x288_64;
        a2->f0x7a_16 = a1->f0x290_16;
    }
    v3 = a2->f0x24_8;
    a2->f0x34_32 = a1->f0x2b4_32;
    if (v3 == 16) {
        if ((a1->f0x15c_32 & 0x4000000) != 0) {
            a2->f0x24_8 = 8;
        }
        if ((a1->f0x15c_32 & 0x400) != 0) {
            a2->f0x24_8 = 8;
        }
    }
    if ((a1->f0x15c_32 & 0x4000) != 0) {
        a2->f0x25_8 = a2->f0x25_8 | 2;
    }
    if ((a1->f0x15c_32 & 0x600000) != 0) {
        a2->f0x25_8 = a2->f0x25_8 & 0xfd;
    }
    if ((a1->f0x15c_8 & 0x40) != 0) {
        if (((a2->f0x25_8 - 2) & 0xfb) == 0 && a1->f0x390_64 != 0 && a2->f0x24_8 == 8) {
            a2->f0x25_8 = 3;
        }
    }
    if ((a1->f0x15c_32 & 0x200) != 0 && a2->f0x24_8 == 8 && a2->f0x25_8 != 3) {
        a2->f0x24_8 = 16;
    }
    if ((a1->f0x15c_8 & 4) != 0 && a2->f0x24_8 <= 7) {
        a2->f0x24_8 = 8;
    }
    v4 = a2->f0x25_8;
    if (v4 == 3 || (v4 & 2) == 0) {
        a2->f0x29_8 = 1;
    } else {
        a2->f0x29_8 = 3;
    }
    if ((a1->f0x15c_32 & 0x40000) != 0) {
        a2->f0x22_16 = 0;
        a2->f0x25_8 = v4 & 0xfb;
    }
    v5 = a2->f0x25_8;
    if ((v5 & 4) != 0) {
        a2->f0x29_8 = a2->f0x29_8 + 1;
    }
    if ((a1->f0x15c_32 & 0x8000) != 0 && (v5 & 0xfd) == 0) {
        a2->f0x29_8 = a2->f0x29_8 + 1;
        if ((a1->f0x15c_32 & 0x1000000) != 0) {
            a2->f0x25_8 = v5 | 4;
        }
    }
    if ((a1->f0x15c_32 & 0x100000) != 0) {
        v6 = a1->f0x150_8;
        if (a2->f0x24_8 < v6) {
            a2->f0x24_8 = v6;
        }
        v7 = a1->f0x151_8;
        a2->f0x29_8 = a2->f0x29_8 < v7 ? (uint32_t)v7 : (uint32_t)a2->f0x29_8;
    }
    v8 = a2->f0x0_32;
    v9 = a2->f0x24_8 * a2->f0x29_8;
    a2->f0x2a_8 = v9;
    if (v9 < 8) {
        v10 = (v9 * v8 + 7) >> 3;
        a2->f0x10_64 = v10;
        a1->f0x248_64 = v10;
        return;
    }
    v11 = ((uint64_t)v9 >> 3) * v8;
    a2->f0x10_64 = v11;
    a1->f0x248_64 = v11;
    return;
}

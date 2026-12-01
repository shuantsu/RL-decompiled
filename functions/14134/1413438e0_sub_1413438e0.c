/* sub_1413438e0 @ 0x1413438e0
 * 255 bytes, 6 blocks, 56 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413438e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413438e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413438e0_1) == 13, "");

struct s_1413438e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[359];
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[320];
            uint32_t f0x2f0_32;
            uint32_t f0x2f4_32;
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[16];
            uint8_t f0x30c_8;
            uint8_t f0x30d_8;
            uint8_t f0x30e_8;
            uint8_t f0x30f_8;
            uint8_t f0x310_8;
            uint8_t f0x311_8;
            uint8_t f0x312_8;
            uint8_t f0x313_8;
            uint32_t f0x314_32;
            uint8_t f0x318_8;
            uint8_t _pad_0x319[23];
            uint32_t f0x330_32;
            uint8_t _pad_0x334[20];
            uint64_t f0x348_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[780];
            uint64_t f0x30c_64;
            uint8_t _pad1_0x314[3];
            uint8_t f0x317_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413438e0_0) == 848, "");

// 0x1413438e0 sub_1413438e0 (255 bytes)
// likely: the result (heuristic)
int32_t sub_1413438e0(struct s_1413438e0_0 *a1, struct s_1413438e0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3;

    if (a3 != 13) {
        return 0;
    }
    a1->f0x30c_64 = a2->f0x0_64;
    a1->f0x314_32 = a2->f0x8_32;
    a1->f0x318_8 = a2->f0xc_8;
    v1 = ((uint32_t)a2->f0xb_8 << 8) | a2->f0xc_8;
    if ((a1->f0x3c_8 & 2) != 0) {
        v2 = v1;
    } else {
        if (v1 < 16) {
            return 0;
        }
        v3 = v1 - 16;
        a1->f0x318_8 = v3;
        a1->f0x317_8 = (uint8_t)(v3 >> 8);
        v2 = v3;
    }
    a1->f0x348_64 = v2;
    a1->f0x1a4_32 = a1->f0x2f0_32;
    a1->f0x1a8_32 = (((((((uint32_t)a1->f0x30f_8 << 8) | a1->f0x30e_8) << 8) | a1->f0x30d_8) << 8) | a1->f0x30c_8) ^ a1->f0x2f4_32;
    a1->f0x1ac_32 = (((((((uint32_t)a1->f0x313_8 << 8) | a1->f0x312_8) << 8) | a1->f0x311_8) << 8) | a1->f0x310_8) ^ a1->f0x2f8_32;
    a1->f0x330_32 = a1->f0x330_32 & 0xfffffffd;
    return 16;
}

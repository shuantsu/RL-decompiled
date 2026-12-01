/* sub_141113760 @ 0x141113760
 * 364 bytes, 37 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411137a0 sub_1411173c0
 *   0x141113858 sub_1411138d0
 *   0x141113871 sub_1411138d0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141113760(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141113760_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[48];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[67];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[115];
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[3];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[3];
            uint32_t f0x104_32;
            uint8_t f0x108_8;
            uint8_t _pad_0x109[3];
            uint32_t f0x10c_32;
            uint8_t f0x110_8;
            uint8_t _pad_0x111[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint16_t f0x3c_16;
            uint8_t _pad1_0x3e[66];
            uint16_t f0x80_16;
            uint8_t _pad1_0x82[114];
            uint16_t f0xf4_16;
            uint8_t _pad1_0xf6[2];
            uint16_t f0xf8_16;
            uint8_t _pad1_0xfa[6];
            uint16_t f0x100_16;
            uint8_t _pad1_0x102[6];
            uint16_t f0x108_16;
            uint8_t _pad1_0x10a[6];
            uint16_t f0x110_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141113760_0) == 274, "");

// 0x141113760 sub_141113760 (364 bytes)
// likely: the result (heuristic)
int8_t sub_141113760(struct s_141113760_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    void *v2, *v4, *v7, *v8;
    uint64_t v6;

    if (a1->f0x0_8 == 65) {
        if (a1->f0x1_8 == 68 && a1->f0x2_8 == 77 && a1->f0x3_8 == 51) {
            sub_1411173c0((void *)a1 + 24);
            if ((a1->f0x3c_8 & 1) == 0) {
                a1->f0x3c_16 = 1;
            }
            if ((a1->f0x80_8 & 1) == 0) {
                a1->f0x80_16 = 1;
            }
            if ((a1->f0xf4_8 & 1) == 0) {
                if ((a1->f0xf8_8 & 1) == 0) {
                    a1->f0xf8_16 = 1;
                }
                if ((a1->f0x100_8 & 1) == 0) {
                    a1->f0x100_16 = 1;
                }
                if ((a1->f0x108_8 & 1) == 0) {
                    a1->f0x108_16 = 1;
                }
                if ((a1->f0x110_8 & 1) == 0) {
                    a1->f0x110_16 = 1;
                }
                a1->f0xf4_16 = 1;
            }
            if ((a1->f0x8_32 & 0xffff0000) != 0x70000) {
                if (a2 == NULL) {
                    return 0;
                }
                *(uint32_u *)a2 = 2;
                return 0;
            }
            v1 = a1->f0xfc_32;
            if (v1 != 0) {
                v2 = (void *)a1 + v1;
                if (v2 != NULL) {
                    sub_1411138d0(v2, a1);
                }
            }
            v3 = a1->f0x104_32;
            if (v3 != 0) {
                v4 = (void *)a1 + v3;
                if (v4 != NULL) {
                    sub_1411138d0(v4, a1);
                }
            }
            v5 = a1->f0x10c_32;
            if (v5 == 0) {
                return 1;
            }
            v6 = v5 + (uint64_t)a1;
            if (v6 == 0) {
                return 1;
            }
            v7 = (void *)(v6 + 24);
            if ((*(uint8_t *)v7 & 1) == 0) {
                *(uint16_u *)v7 = 1;
            }
            v8 = (void *)(v6 + 40);
            if ((*(uint8_t *)v8 & 1) == 0) {
                *(uint16_u *)v8 = 1;
            }
            return 1;
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    *(uint32_u *)a2 = 1;
    return 0;
}

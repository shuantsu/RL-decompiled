/* sub_140fba800 @ 0x140fba800
 * 132 bytes, 9 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fd9d80
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140fba800(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fba800_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[260];
            uint8_t f0x104_8;
            uint8_t _pad_0x105[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[260];
            uint32_t f0x104_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba800_0) == 264, "");

// 0x140fba800 sub_140fba800 (132 bytes)
uint64_t sub_140fba800(struct s_140fba800_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint64_t v4;

    v1 = a1->f0x104_32;
    if (((uint32_t)a2 & 0xf00) == 256) {
        v2 = ((uint32_t)a2 >> 12) & 0x3ff3f;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = 0;
            v4 = v2;
            do {
                v3 = v3 + 1;
                v5 = (uint32_t)v4 & (uint32_t)(v4 - 1);
                v4 = v5;
            } while (v5 != 0);
        }
        a1->f0x104_8 = v3;
        a2 = (uint8_t)v3 | (v2 << 12) | 0x100;
    }
    a1->f0x104_32 = a2;
    v6 = (uint32_t)a2 ^ v1;
    if ((uint8_t)v6 == 0) {
        if ((v6 & 0xf00) == 0 && (v6 & 0xfffff000) == 0) {
            return /*rax*/ v1;
        }
    }
    return sub_140fd9d80();
}

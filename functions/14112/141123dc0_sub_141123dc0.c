/* sub_141123dc0 @ 0x141123dc0
 * 255 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141123e00 sub_141168c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141123dc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141123dc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123dc0_1) == 32, "");

struct s_141123dc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint16_t f0x1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123dc0_0) == 4, "");

// 0x141123dc0 sub_141123dc0 (255 bytes)
// likely: the result (heuristic)
int32_t sub_141123dc0(struct s_141123dc0_0 *a1, struct s_141123dc0_1 *a2, uint32_t a3, int32_t a4)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    void *v5;

    if (a2->f0x8_32 != 0) {
        a1->f0x0_8 = 3;
        a1->f0x1_16 = 0xffff;
        v1 = (uint32_t)sub_141168b60((void *)a1 + 3, a2->f0x10_64 - 1, 15, 7) - (uint32_t)(uint64_t)a1;
        return v1;
    }
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        if (v2 < a4) {
            v3 = ((uint32_t)-(int32_t)(a2->f0x1c_32 != 0) & 0x80000) | ((uint32_t)-(int32_t)(a2->f0x18_32 != 0) & 0x40000) | (v2 - 1);
            a1->f0x2_8 = v3;
            a1->f0x0_8 = (uint8_t)(v3 >> 16);
            a1->f0x1_8 = (uint8_t)(v3 >> 8);
            if (a3 == 0) {
                return (uint32_t)(uint64_t)&a1->f0x3_8 - (uint32_t)(uint64_t)a1;
            }
            v4 = a2->f0x4_32;
            v5 = (void *)a1 + 3;
        } else {
            a1->f0x0_8 = 11;
            a1->f0x1_16 = 0xffff;
            if (a3 == 0) {
                return (uint32_t)(uint64_t)&a1->f0x3_8 - (uint32_t)(uint64_t)a1;
            }
            v4 = a2->f0x4_32;
            v5 = (void *)a1 + 3;
        }
        *(uint8_t *)v5 = (uint8_t)(v4 >> 16);
        *(uint8_t *)(v5 + 2) = v4;
        *(uint8_t *)(v5 + 1) = (uint8_t)(v4 >> 8);
    } else {
        a1->f0x0_8 = 7;
        a1->f0x1_16 = 0xffff;
        a1->f0x3_8 = a2->f0x4_8;
        v5 = (void *)a1 + 1;
    }
    return (uint32_t)((uint64_t)v5 + 3) - (uint32_t)(uint64_t)a1;
}

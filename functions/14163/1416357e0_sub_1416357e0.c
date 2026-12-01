/* sub_1416357e0 @ 0x1416357e0
 * 59 bytes, 7 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142052750 slot 25, class_142053610 slot 25, class_1420543e0 slot 25
 * vtable slots:
 *   slot 25 of 0x142052750 vtable_142052750 [code]
 *   slot 25 of 0x142053610 vtable_142053610 [code]
 *   slot 25 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i64@rax sub_1416357e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416357e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416357e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416357e0_0) == 32, "");

struct s_1416357e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1416357e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416357e0_1) == 64, "");

struct s_1416357e0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1416357e0_32) == 108, "");

struct s_1416357e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416357e0_33) == 160, "");

// 0x1416357e0 sub_1416357e0 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_1416357e0(struct s_1416357e0_0 *a1, struct s_1416357e0_1 *a2)
{
    struct s_1416357e0_32 *v1;
    struct s_1416357e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1416357e0_32 *)a1->f0x18_64;
    if (((v1->f0x6a_8 >> 4) & 1) == 0 && (v1->f0x6a_16 & 0x1000) == 0 && (int32_t)v1->f0x2c_32 >= -1) {
        v2 = (struct s_1416357e0_33 *)a2->f0x38_64;
        if (v2 != NULL) {
            v3 = v2->f0x98_64;
            if (v3 != 0) {
                return v3;
            }
        }
    }
    return 0;
}

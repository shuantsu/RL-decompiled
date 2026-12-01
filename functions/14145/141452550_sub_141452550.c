/* sub_141452550 @ 0x141452550
 * 105 bytes, 14 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141452550(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141452550_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452550_0) == 40, "");

struct s_141452550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452550_32) == 16, "");

// 0x141452550 sub_141452550 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_141452550(struct s_141452550_0 *a1)
{
    int64_t v1;
    uint64_t v2, v4, v6;
    struct s_141452550_32 *v3;
    void *v5, *v7;

    v1 = 0;
    v2 = 0;
    while ((uint64_t)a1 != 0xffffffffffffffe8 && v1 >= 0) {
        if (v1 >= (int32_t)a1->f0x20_32) break;
        v3 = *(ptr_u *)(a1->f0x18_64 + (v1 << 3));
        v4 = v3->f0x8_64;
        if (v4 != 0) {
            v5 = (void *)v3->f0x0_64;
            v6 = v4 - 1;
            if (v5 == NULL || v6 >= v4) {
                v7 = NULL;
            } else {
                v7 = v5 + (v6 << 1);
            }
            if (*(uint16_u *)v7 == 0) {
                v4 = v6;
            }
        }
        v2 = v2 + v4;
        if (v1 < (int64_t)a1->f0x20_64) {
            v1 = v1 + 1;
        }
    }
    return v2;
}

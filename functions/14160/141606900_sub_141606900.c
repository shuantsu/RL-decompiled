/* sub_141606900 @ 0x141606900
 * 82 bytes, 5 blocks, 22 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141606900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141606900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141606900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606900_0) == 48, "");

struct s_141606900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141606900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606900_32) == 136, "");

struct s_141606900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141606900_34 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606900_33) == 937, "");

struct s_141606900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141606900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606900_34) == 24, "");

struct s_141606900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17219];
    uint8_t f0x4343_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606900_35) == 17220, "");

// 0x141606900 sub_141606900 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_141606900(struct s_141606900_0 *a1, void *a2)
{
    struct s_141606900_33 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1->f0x3a8_8 != 0) {
        v2 = (uint32_t)*(uint8_t *)(*(uint64_u *)(v1->f0x2d8_64 + 16) + 0x4343) & 3;
        v3 = v2 == 3 ? 0xffffffff : v2;
        if (v3 != 0) {
            v4 = v3 == 1;
            *(uint8_t *)a2 = v4;
            return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
        *(uint8_t *)a2 = 0;
        v1 = (struct s_141606900_33 *)(uint64_t)v3;
    }
    return (uint64_t)v1;
}

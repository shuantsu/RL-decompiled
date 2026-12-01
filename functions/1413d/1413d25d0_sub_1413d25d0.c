/* sub_1413d25d0 @ 0x1413d25d0
 * 144 bytes, 10 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413d25d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d25d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d25d0_32 * */
    uint8_t _pad_0x28[120];
    uint64_t f0xa0_64; /* struct s_1413d25d0_35 * */
    uint64_t f0xa8_64; /* struct s_1413d25d0_34 * */
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d25d0_0) == 188, "");

struct s_1413d25d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d25d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d25d0_32) == 24, "");

struct s_1413d25d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17200];
    uint64_t f0x4330_64;
    uint8_t _pad_0x4338[8];
    uint32_t f0x4340_32;
    uint32_t f0x4344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d25d0_33) == 17224, "");

struct s_1413d25d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d25d0_34) == 168, "");

struct s_1413d25d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d25d0_35) == 176, "");

// 0x1413d25d0 sub_1413d25d0 (144 bytes)
// likely: the result (heuristic)
int32_t sub_1413d25d0(struct s_1413d25d0_0 *a1)
{
    uint32_t v1;
    struct s_1413d25d0_33 *v2;
    struct s_1413d25d0_34 *v3;
    uint64_t v4;
    struct s_1413d25d0_35 *v5;

    v1 = a1->f0xb8_32;
    v2 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (((uint8_t)(v1 >> 21) & 1) == 0) {
        return v1 >> 21;
    }
    if (((uint8_t)(v2->f0x4340_32 >> 19) & 1) == 0 && (((uint8_t)(v2->f0x4344_32 >> 3) ^ (uint8_t)(v1 >> 23)) & 1) == 0) {
        v3 = (struct s_1413d25d0_34 *)a1->f0xa8_64;
        v4 = a1->f0xa0_64;
        if (v3 == NULL) {
            v2->f0x4330_64 = v4;
        } else {
            v3->f0xa0_64 = v4;
        }
        v5 = (struct s_1413d25d0_35 *)a1->f0xa0_64;
        if (v5 != NULL) {
            v5->f0xa8_64 = a1->f0xa8_64;
        }
    }
    a1->f0xb8_32 = a1->f0xb8_32 & 0xff9fffff;
    a1->f0xa8_64 = 0;
    a1->f0xa0_64 = 0;
    return 0;
}

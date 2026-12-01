/* sub_140080a60 @ 0x140080a60
 * 213 bytes, 6 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * calls:
 *   0x140080aea sub_140080700
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140080a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140080a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080a60_0) == 168, "");

struct s_140080a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080a60_32) == 68, "");

// 0x140080a60 sub_140080a60 (213 bytes)
// likely: the result (heuristic)
uint64_t sub_140080a60(struct s_140080a60_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_140080a60_32 *v1;
    uint64_t v2, v4;
    void *v3, *v5, *v6, *v7, *v8, *v9;
    uint8_t local_b4[116];
    uint64_t local_40;

    a1->f0x8_64 = ~a1->f0x8_64;
    a1->f0x10_64 = ~a1->f0x10_64;
    a1->f0x40_64 = ~a1->f0x40_64;
    a1->f0x60_64 = ~a1->f0x60_64;
    a1->f0x88_64 = ~a1->f0x88_64;
    a1->f0xa0_64 = ~a1->f0xa0_64;
    local_40 = a4;
    v1 = (void *)a1 + 100;
    v2 = (uint64_t)local_b4;
    while (a3 >= a4) {
        v3 = (void *)v1 - 100;
        v4 = a4 >> 3;
        do {
            v5 = a2 + 8;
            a3 = a3 - 8;
            *(uint64_u *)v3 = *(uint64_u *)a2 ^ *(uint64_u *)v3;
            a2 = v5;
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        *(ptr_u *)(v2 + 100) = v5;
        *(uint64_u *)(v2 + 108) = a3;
        sub_140080700(/*out rdi*/ &v1, /*out rsi*/ &v2);
        a3 = *(uint64_u *)(v2 + 108);
        a4 = *(uint64_u *)(v2 + 116);
        a2 = *(ptr_u *)(v2 + 100);
    }
    v6 = (void *)v1 - 92;
    *(uint64_u *)v6 = ~*(uint64_u *)v6;
    v7 = (void *)v1 - 84;
    *(uint64_u *)v7 = ~*(uint64_u *)v7;
    v8 = (void *)v1 - 36;
    *(uint64_u *)v8 = ~*(uint64_u *)v8;
    v9 = (void *)v1 - 4;
    *(uint64_u *)v9 = ~*(uint64_u *)v9;
    v1->f0x24_64 = ~v1->f0x24_64;
    v1->f0x3c_64 = ~v1->f0x3c_64;
    return a3;
}

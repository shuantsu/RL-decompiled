/* sub_141422630 @ 0x141422630
 * 363 bytes, 13 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141422630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141422630_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422630_2) == 40, "");

struct s_141422630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422630_1) == 40, "");

struct s_141422630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[256];
    uint64_t f0x440_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422630_0) == 1096, "");

// 0x141422630 sub_141422630 (363 bytes)
// likely: that there is no result (heuristic)
void sub_141422630(struct s_141422630_0 *a1, struct s_141422630_1 *a2, struct s_141422630_2 *a3, uint16_t a4)
{
    uint64_t v1, v3, v5, v6, v8, v10, v12;
    void *v2, *v4, *v7, *v11;
    uint32_t v9;

    if (a3->f0x8_64 == 0) {
        v1 = a2->f0x8_64 - 1;
        v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3));
    } else {
        v2 = *(ptr_u *)*(uint64_u *)a3->f0x20_64;
    }
    v3 = a2->f0x8_64;
    v4 = *(ptr_u *)*(uint64_u *)a2->f0x20_64;
    if (v3 == 0) {
        return;
    }
    v5 = 1;
    for (;;) {
        if (v5 >= v3) {
            v6 = a3->f0x8_64;
            if (v6 == 0) {
                v7 = *(ptr_u *)*(uint64_u *)a2->f0x20_64;
            } else {
                v8 = v6 - 1;
                v7 = *(ptr_u *)(*(uint64_u *)(a3->f0x20_64 + (v8 >> 4 << 3)) + ((uint64_t)((uint32_t)v8 & 0xf) << 3));
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 3));
        }
        v9 = *(uint32_u *)v4;
        v10 = *(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v9 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v9 & 0xf) * 20;
        v11 = (void *)(v10 + 18);
        v12 = a1->f0x440_64 + (uint64_t)(*(uint32_u *)(v10 + 8) + *(uint16_u *)v11) * 24;
        *(ptr_u *)v12 = v4;
        *(ptr_u *)(v12 + 8) = v2;
        *(uint16_u *)(v12 + 18) = 0;
        *(uint16_u *)(v12 + 16) = a4;
        *(ptr_u *)(v12 + 24) = v4;
        *(ptr_u *)(v12 + 32) = v7;
        *(uint16_u *)(v12 + 42) = 0;
        *(uint16_u *)(v12 + 40) = a4 ^ 0x8000;
        *(uint16_u *)v11 = *(uint16_u *)v11 + 2;
        v3 = a2->f0x8_64;
        if (v5 < v3) {
            v5 = v5 + 1;
            v2 = v4;
            v4 = v7;
        } else {
            break;
        }
    }
    return;
}

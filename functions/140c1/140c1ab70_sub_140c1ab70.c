/* sub_140c1ab70 @ 0x140c1ab70
 * 119 bytes, 12 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140c1ab70(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1ab70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64; /* pointer */
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ab70_0) == 172, "");

// 0x140c1ab70 sub_140c1ab70 (119 bytes)
// likely: the result (heuristic)
void *sub_140c1ab70(struct s_140c1ab70_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    int32_t v3, v6;
    void *v4, *v5;
    int64_t v7;

    v1 = a1->f0xa0_64;
    v2 = (int32_t)a1->f0xa8_32 + v1;
    while (v1 < v2) {
        if (*(uint8_t *)v1 == a2) {
            if ((uint32_t)v1 - a1->f0xa0_32 == -1) break;
            return NULL;
        }
        v1 = v1 + 1;
    }
    v3 = a1->f0x88_32;
    if (v3 < 1) {
        return NULL;
    }
    v4 = (void *)a1->f0x80_64;
    v5 = v4;
    v6 = 0;
    v7 = 0;
    while (*(uint8_t *)v5 != a2) {
        v7 = v7 + 1;
        if (v7 >= v3) {
            return NULL;
        }
        v5 = v5 + 32;
        v6 = v6 + 1;
    }
    return v4 + ((int64_t)v6 << 5);
}

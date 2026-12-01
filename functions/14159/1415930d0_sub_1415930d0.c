/* sub_1415930d0 @ 0x1415930d0
 * 182 bytes, 11 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415930d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415930d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1415930d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1415930d0_1 * */
            uint64_t f0x18_64; /* struct s_1415930d0_1 * */
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415930d0_1) == 36, "");

struct s_1415930d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415930d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415930d0_0) == 136, "");

// 0x1415930d0 sub_1415930d0 (182 bytes)
// likely: the result (heuristic)
uint64_t sub_1415930d0(struct s_1415930d0_0 *a1, struct s_1415930d0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1415930d0_1 *v3, *v4, *v7;
    uint64_t v5, v6, v8;

    v1 = a2->f0x20_32;
    v2 = v1 >> 31;
    if ((uint8_t)v2 == 0 || ((uint8_t)(v1 >> 24) & 1) != 0) {
        v3 = (struct s_1415930d0_1 *)(uint64_t)v2;
    } else {
        v4 = (struct s_1415930d0_1 *)a2->f0x18_64;
        v5 = a2->f0x10_64;
        v6 = (uint64_t)(a2->f0x8_32 & 3) + 1;
        if (v4 == NULL) {
            *(uint64_u *)((void *)a1 + (v6 << 4)) = v5;
        } else {
            v4->f0x10_64 = v5;
        }
        v7 = (struct s_1415930d0_1 *)a2->f0x10_64;
        if (v7 != NULL) {
            v7->f0x18_64 = a2->f0x18_64;
        }
        a2->f0x20_32 = a2->f0x20_32 & 0x7fffffff;
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
        v8 = (uint64_t)a1 + (v6 << 4) + 8;
        *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
        v3 = NULL;
    }
    if ((a2->f0x23_8 & 1) == 0) {
        a2->f0x18_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 24);
        a2->f0x10_64 = *(uint64_u *)(a1->f0x80_64 + 16);
        *(ptr_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 24) = a2;
        v3 = (struct s_1415930d0_1 *)a1->f0x80_64;
        v3->f0x10_64 = (uint64_t)a2;
        a1->f0x80_64 = (uint64_t)a2;
        a2->f0x20_32 = a2->f0x20_32 | 0x1000000;
    }
    return (uint64_t)v3;
}

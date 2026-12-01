/* sub_140b54070 @ 0x140b54070
 * 144 bytes, 10 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140b54070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b54070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_140b54070_32 * */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54070_0) == 188, "");

struct s_140b54070_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_140b54070_32 * */
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54070_2) == 676, "");

struct s_140b54070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54070_1) == 12, "");

struct s_140b54070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54070_32) == 12, "");

struct s_140b54070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54070_33) == 8, "");

// 0x140b54070 sub_140b54070 (144 bytes)
// likely: the result (heuristic)
struct s_140b54070_1 *sub_140b54070(struct s_140b54070_0 *a1, struct s_140b54070_1 *a2, struct s_140b54070_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140b54070_33 *v1;
    int32_t v2, v3, v4;
    struct s_140b54070_32 *v5, *v7, *v9;
    uint32_t v6, v8, v11;
    void *v10;

    v1 = (struct s_140b54070_33 *)a5;
    v2 = a3->f0x2a0_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v3 = v1->f0x4_32;
    if (v2 <= v3) {
        v4 = a1->f0xb8_32;
        if (v4 <= v3) {
            if (v2 == 1) {
                v5 = (struct s_140b54070_32 *)a3->f0x298_64;
                v6 = v5->f0x8_32;
                a2->f0x0_64 = v5->f0x0_64;
                a2->f0x8_32 = v6;
                return a2;
            }
            if (v4 == 1) {
                v7 = (struct s_140b54070_32 *)a1->f0xb0_64;
                v8 = v7->f0x8_32;
                a2->f0x0_64 = v7->f0x0_64;
                a2->f0x8_32 = v8;
            }
            return a2;
        }
        v9 = (struct s_140b54070_32 *)a1->f0xb0_64;
    } else {
        v9 = (struct s_140b54070_32 *)a3->f0x298_64;
    }
    v10 = (void *)v9 + (int64_t)v3 * 12;
    v11 = *(uint32_u *)(v10 + 8);
    a2->f0x0_64 = *(uint64_u *)v10;
    a2->f0x8_32 = v11;
    return a2;
}

/* sub_140fea1a0 @ 0x140fea1a0
 * 305 bytes, 9 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fea1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fea1a0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[24];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea1a0_2) == 40, "");

struct s_140fea1a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea1a0_32) == 5, "");

// 0x140fea1a0 sub_140fea1a0 (305 bytes)
// likely: the result (heuristic)
int32_t sub_140fea1a0(void *a1, void *a2, struct s_140fea1a0_2 *a3)
{
    struct s_140fea1a0_32 *v1, *v3, *v6, *v8, *v12;
    uint32_t v2, v5, v7, v9, v11, v13;
    uint8_t v4, v10;

    *(uint128_u *)a3 = 0;
    *(uint128_u *)&a3->f0x10_32 = 0;
    a3->f0x20_64 = 0;
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_32;
    *(ptr_u *)a1 = (void *)v1 + 4;
    a3->f0x4_32 = v2;
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x0_8;
    *(ptr_u *)a1 = (void *)v3 + 1;
    v5 = v3->f0x1_32;
    *(ptr_u *)a1 = (void *)v3 + 5;
    a3->f0x8_32 = v5;
    a3->f0xc_32 = v5;
    v6 = *(ptr_u *)a1;
    v7 = v6->f0x0_32;
    *(ptr_u *)a1 = (void *)v6 + 4;
    a3->f0x10_32 = v7;
    v8 = *(ptr_u *)a1;
    v9 = v8->f0x0_8;
    *(ptr_u *)a1 = (void *)v8 + 1;
    v10 = a3->f0x4_8 & 0xf;
    v11 = ((((v9 & 8) << 8) ^ ((((a3->f0x14_32 ^ v9) & 1) ^ a3->f0x14_32) & 0xfffff7ff)) & 0xfffffffd) | (v4 == 1 ? (uint32_t)2 : 0);
    a3->f0x14_32 = v11;
    if (v10 != 1) {
        if (v10 != 2) {
            return v10 != 0 ? (uint32_t)56 : 1;
        }
        v12 = *(ptr_u *)a1;
        v13 = v12->f0x0_32;
        *(ptr_u *)a1 = (void *)v12 + 4;
        a3->f0x20_32 = v13;
        a3->f0x18_64 = *(uint64_u *)a1;
        *(uint64_u *)a1 = *(uint64_u *)a1 + v13;
        *(uint32_u *)a2 = *(uint32_u *)a2 - a3->f0x20_32;
        return 1;
    }
    if (v4 == 0) {
        a3->f0x14_32 = (v11 & 0xffffff8f) | 0xc;
        return 1;
    }
    if ((uint8_t)(v4 - 1) > 1) {
        return 56;
    }
    a3->f0x14_32 = (v11 & 0xffffff87) | 4;
    return 1;
}

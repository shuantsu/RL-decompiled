/* sub_141475bd0 @ 0x141475bd0
 * 452 bytes, 10 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141475c6f sub_141475da0
 *   0x141475cac sub_141475da0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141475bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141475bd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475bd0_1) == 24, "");

struct s_141475bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475bd0_32) == 16, "");

// 0x141475bd0 sub_141475bd0 (452 bytes)
// likely: that there is no result (heuristic)
void sub_141475bd0(void *a1, struct s_141475bd0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v3, v5, v10, v11, v12, v13, v14, v15, v17;
    uint8_t v2;
    void *v4, *v7, *v8, *v9;
    struct s_141475bd0_1 *v6;
    struct s_141475bd0_32 *v16;

    v1 = a6;
    v2 = a5;
    v3 = a3 >> 4;
    a2->f0x0_64 = a2->f0x0_64 ^ ((uint32_t)(a2->f0x0_64 ^ v3) & 0xf);
    v4 = (void *)a2 + (a3 & 0xfffffffffffffff0);
    *(uint64_u *)(v4 - 16) = a2->f0x0_64;
    v5 = (a2->f0x8_64 & 0xfffffffffffffff0) | (a3 >> 8);
    a2->f0x8_64 = v5;
    *(uint64_u *)(v4 - 8) = v5;
    if (a4 == 0) {
        v6 = a2;
        v7 = (void *)a2 + 8;
    } else {
        v6 = (void *)a2 - ((((uint64_t)(*(uint32_u *)((void *)a2 - 8) & 0xf) << 4) | (*(uint32_u *)((void *)a2 - 16) & 0xf)) << 4);
        v3 = v3 + (((uint64_t)(v6->f0x8_32 & 0xf) << 4) | (v6->f0x0_32 & 0xf));
        sub_141475da0(a1, v6);
        v7 = (void *)v6 + 8;
    }
    if (v2 != 0) {
        v8 = (void *)a2 + ((((uint64_t)(a2->f0x8_32 & 0xf) << 4) | (a2->f0x0_32 & 0xf)) << 4);
        v3 = v3 + (((uint64_t)(*(uint32_u *)(v8 + 8) & 0xf) << 4) | (*(uint32_u *)v8 & 0xf));
        sub_141475da0(a1, v8);
    }
    v6->f0x0_64 = v6->f0x0_64 ^ ((uint32_t)(v6->f0x0_64 ^ v3) & 0xf);
    v9 = (void *)v6 + ((v3 & 0xfffffffffffffff) << 4);
    *(uint64_u *)(v9 - 16) = v6->f0x0_64;
    v10 = (v3 >> 4) | (*(uint64_u *)v7 & 0xfffffffffffffff0);
    *(uint64_u *)v7 = v10;
    *(uint64_u *)(v9 - 8) = v10;
    v11 = (uint32_t)*(uint64_u *)v7 & 0xf;
    v12 = (uint32_t)v6->f0x0_64 & 0xf;
    if (((v11 << 4) | v12) >= 3) {
        v6->f0x10_64 = v1;
    }
    v13 = v3 - 1;
    v14 = v13 < 63 ? v13 : 63;
    v15 = (uint64_t)a1 + (v14 << 3) + 8;
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        v6->f0x0_64 = v12 | (uint64_t)v6;
        *(uint64_u *)v7 = v11 | (uint64_t)v6;
    } else {
        v6->f0x0_64 = v12 | (uint64_t)v16;
        *(uint64_u *)v7 = (v16->f0x8_64 & 0xfffffffffffffff0) | v11;
        v17 = v16->f0x8_64 & 0xfffffffffffffff0;
        *(uint64_u *)v17 = *(uint64_u *)v17 & 0xf;
        *(uint64_u *)v17 = *(uint64_u *)v17 | (uint64_t)v6;
        v16->f0x8_64 = v16->f0x8_64 & 0xf;
        v16->f0x8_64 = v16->f0x8_64 | (uint64_t)v6;
    }
    *(ptr_u *)v15 = v6;
    *(uint64_u *)a1 = *(uint64_u *)a1 | ((uint64_t)1 << (v14 & 0x3f));
    return;
}

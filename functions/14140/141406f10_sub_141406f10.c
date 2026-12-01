/* sub_141406f10 @ 0x141406f10
 * 409 bytes, 14 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141406f3b sub_141395570
 *   0x141406f56 sub_1414070b0
 *   0x14140702b sub_141475bd0
 *   0x14140708b sub_1414760a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141406f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141406f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406f10_1) == 32, "");

struct s_141406f10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141406f10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406f10_3) == 56, "");

struct s_141406f10_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_141406f10_1 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406f10_2) == 24, "");

// 0x141406f10 sub_141406f10 (409 bytes)
// likely: that there is no result (heuristic)
void sub_141406f10(void *a1, struct s_141406f10_1 *a2, struct s_141406f10_2 *a3, struct s_141406f10_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v8, *v12;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v19, v20;
    uint8_t v11, v16, v17, v18;

    v1 = (void *)a5;
    sub_141395570(a2->f0x18_64, a4);
    v2 = (void *)a4->f0x10_64;
    v3 = (uint64_t)a3 - a4->f0x18_64;
    v4 = (int64_t)v3 >> 4;
    a4->f0x30_64 = (uint64_t)a2;
    v5 = sub_1414070b0(v2, v4);
    v6 = v5 << 4;
    *(uint64_u *)v1 = v6;
    v7 = a4->f0x10_64;
    v8 = (void *)(v7 + (v4 >> 4 << 2));
    *(uint32_u *)v8 = *(uint32_u *)v8 & ~((uint32_t)3 << (((uint8_t)(v3 >> 4) << 1) & 0x1e));
    v9 = v5 + v4;
    v10 = v9 - 1;
    v11 = ((uint8_t)v10 << 1) & 0x1e;
    v12 = (void *)(v7 + (v10 >> 4 << 2));
    *(uint32_u *)v12 = *(uint32_u *)v12 & ~shl32(3, v11);
    v13 = v6 + (uint64_t)a3;
    if (v4 == 0) {
        v14 = (v7 & 0xffffffffffffff00) | 0;
    } else {
        v15 = v4 - 1;
        v16 = ((uint8_t)v15 << 1) & 0x1e;
        if (((uint8_t)lshr32(*(uint32_u *)(a4->f0x10_64 + (v15 >> 4 << 2)), v16) & 3) != 0) {
            v14 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v14 = (v7 & 0xffffffffffffff00) | 1;
        }
    }
    if (v13 >= a4->f0x20_64) {
        v17 = 0;
    } else {
        v18 = (uint8_t)(v9 << 1) & 0x1e;
        if (((uint8_t)lshr32(*(uint32_u *)(a4->f0x10_64 + (v9 >> 4 << 2)), v18) & 3) != 0) {
            v17 = 0;
        } else {
            v17 = 1;
        }
    }
    if ((v17 | (uint8_t)v14) == 0) {
        v19 = v5 & 0xfffffffffffffff;
        a3->f0x0_64 = a3->f0x0_64 ^ ((uint32_t)(a3->f0x0_64 ^ v19) & 0xf);
        *(uint64_u *)(v13 - 16) = a3->f0x0_64;
        v20 = (v19 >> 4) | (a3->f0x8_64 & 0xfffffffffffffff0);
        a3->f0x8_64 = v20;
        *(uint64_u *)(v13 - 8) = v20;
        if ((((uint64_t)(a3->f0x8_32 & 0xf) << 4) | (a3->f0x0_32 & 0xf)) >= 3) {
            a3->f0x10_64 = (uint64_t)a2;
        }
        sub_1414760a0(a1, a3);
    } else {
        sub_141475bd0(a1, a3, v6, v14, v17, a2);
    }
    return;
}

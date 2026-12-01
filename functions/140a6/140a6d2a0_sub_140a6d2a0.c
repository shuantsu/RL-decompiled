/* sub_140a6d2a0 @ 0x140a6d2a0
 * 376 bytes, 27 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_140a6d2a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6d2a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140a6d2a0_1 * */
    uint64_t f0x18_64; /* struct s_140a6d2a0_2 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d2a0_0) == 72, "");

struct s_140a6d2a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[52];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[7];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[16];
            uint8_t f0x150_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d2a0_1) == 337, "");

struct s_140a6d2a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[24];
    uint64_t f0xc8_64; /* struct s_140a6d2a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d2a0_2) == 208, "");

struct s_140a6d2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d2a0_32) == 48, "");

struct s_140a6d2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d2a0_33) == 64, "");

// 0x140a6d2a0 sub_140a6d2a0 (376 bytes)
// likely: the result (heuristic)
struct s_140a6d2a0_0 *sub_140a6d2a0(struct s_140a6d2a0_0 *a1, struct s_140a6d2a0_1 *a2, struct s_140a6d2a0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v5, v6;
    uint64_t v15, v17;
    struct s_140a6d2a0_32 *v16;
    struct s_140a6d2a0_33 *v18;

    v1 = a5;
    a1->f0x0_32 = 0x3f800000;
    a1->f0x4_32 = 0x3f800000;
    a1->f0x8_32 = a2->f0xf8_32;
    a1->f0x10_64 = (uint64_t)a2;
    v2 = (v1 << 1) ^ a1->f0x20_32;
    a1->f0x18_64 = (uint64_t)a3;
    v3 = (v2 & 2) ^ a1->f0x20_32;
    v4 = (((uint32_t)(a4 << 2) ^ v3) & 4) ^ v3;
    a1->f0x20_32 = v4 & 0xffffffe7;
    v5 = a3->f0x54_32;
    if ((v5 & 1) == 0) {
        if (a3->f0xa8_64 != 0 && a2->f0x138_64 == 0 && (a2->f0x130_8 & 0x10) != 0) {
            v6 = a2->f0x150_8;
            if (v6 != 3 && ((v6 - 5) & 0xfd) != 0) {
                v7 = v4 & 0xffffffe6;
                goto L_b22;
            }
        }
        if ((a2->f0x130_8 & 8) == 0 || (v5 & 2) == 0) {
            v8 = 0;
            v7 = (v4 & 0xffffffe6) | v8;
        } else {
            v9 = 1;
            v7 = (v4 & 0xffffffe6) | v9;
        }
    } else {
        v10 = a2->f0x130_32;
        if ((uint8_t)(v10 & 0x24) != 36) {
            v11 = 0;
        } else if ((v5 & 0x20) != 0) {
            v11 = 1;
        } else {
            v11 = 0;
        }
        if (((uint8_t)v10 & 0xc) != 8) {
            v12 = 0;
        } else if ((v5 & 2) != 0) {
            v12 = 1;
        } else {
            v12 = 0;
        }
        if (v11 != 0 || v12 != 0) {
            v13 = 1;
            v7 = (v4 & 0xffffffe6) | v13;
        } else {
            v14 = 0;
            v7 = (v4 & 0xffffffe6) | v14;
        }
    }
L_b22:
    a1->f0x20_32 = v7;
    v15 = (((uint8_t)v7 & 4) == 0 ? (uint32_t)232 : 240) + (uint64_t)a2;
    a1->f0x28_64 = v15;
    a1->f0x30_64 = *(uint64_u *)v15;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        v16->f0x28_64 = (uint64_t)&a1->f0x30_64;
    }
    *(ptr_u *)a1->f0x28_64 = a1;
    v17 = a1->f0x18_64 + 200;
    a1->f0x38_64 = v17;
    a1->f0x40_64 = *(uint64_u *)v17;
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        v18->f0x38_64 = (uint64_t)&a1->f0x40_64;
    }
    *(ptr_u *)a1->f0x38_64 = a1;
    return a1;
}

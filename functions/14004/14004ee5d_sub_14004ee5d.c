/* sub_14004ee5d @ 0x14004ee5d
 * 562 bytes, 7 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14004ee75 sub_14004ebc0
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14004ee5d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004ebc0_1; /* likely: accessed elsewhere (types.h) */

struct s_14004ee5d_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[208];
            uint32_t f0xf0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004ee5d_32) == 244, "");

// 0x14004ee5d sub_14004ee5d (562 bytes)
// likely: the result (heuristic)
uint64_t sub_14004ee5d(uint64_t a1, uint64_t a2, struct s_14004ebc0_1 *a3)
{
    uint64_t v1, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    struct s_14004ee5d_32 *v2, *v4;
    uint32_t v3, v10;
    void *v5, *v8;
    uint64_t local_38;

    local_38 = (uint64_t)a3;
    v1 = sub_14004ebc0(__noarg, a3);
    v2 = (struct s_14004ee5d_32 *)local_38;
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v3 = v2->f0xf0_32;
    v4 = v2;
    v5 = (void *)v2 + ((uint64_t)v3 << 4);
    for (;;) {
        v6 = v4->f0x8_64;
        v7 = *(uint64_u *)v5;
        v8 = v5 + 8;
        v9 = *(uint64_u *)v8;
        *(uint64_u *)v5 = v4->f0x0_64;
        *(uint64_u *)v8 = v6;
        v4->f0x0_64 = v7;
        v4->f0x8_64 = v9;
        v5 = v5 - 16;
        if ((void *)v5 != &v4->f0x10_32) {
            v4 = (void *)v4 + 16;
        } else {
            break;
        }
    }
    v10 = v3 - 1;
    do {
        v11 = v2->f0x10_64;
        v12 = v2->f0x18_64;
        v13 = v11 & 0x8080808080808080;
        v14 = v12 & 0x8080808080808080;
        v15 = ((v11 << 1) & 0xfefefefefefefefe) ^ ((v13 - (v13 >> 7)) & 0x1b1b1b1b1b1b1b1b);
        v16 = ((v12 << 1) & 0xfefefefefefefefe) ^ ((v14 - (v14 >> 7)) & 0x1b1b1b1b1b1b1b1b);
        v17 = v15 & 0x8080808080808080;
        v18 = v16 & 0x8080808080808080;
        v19 = ((v15 << 1) & 0xfefefefefefefefe) ^ ((v17 - (v17 >> 7)) & 0x1b1b1b1b1b1b1b1b);
        v20 = ((v16 << 1) & 0xfefefefefefefefe) ^ ((v18 - (v18 >> 7)) & 0x1b1b1b1b1b1b1b1b);
        v21 = v19 & 0x8080808080808080;
        v22 = v20 & 0x8080808080808080;
        v23 = ((v19 << 1) & 0xfefefefefefefefe) ^ ((v21 - (v21 >> 7)) & 0x1b1b1b1b1b1b1b1b);
        v24 = ((v20 << 1) & 0xfefefefefefefefe) ^ ((v22 - (v22 >> 7)) & 0x1b1b1b1b1b1b1b1b);
        v25 = v11 ^ v23;
        v26 = v12 ^ v24;
        v27 = v15 ^ v11 ^ v23;
        v28 = v16 ^ v12 ^ v24;
        v29 = v19 ^ v11 ^ v23;
        v30 = v20 ^ v12 ^ v24;
        v31 = v23 ^ v27 ^ v29;
        v32 = v24 ^ v28 ^ v30;
        v2->f0x10_32 = rol32((uint32_t)v25, 8) ^ (uint32_t)v31 ^ rol32((uint32_t)v27, 24) ^ rol32((uint32_t)v29, 16);
        v2->f0x14_32 = rol32((uint32_t)(v25 >> 32), 8) ^ (uint32_t)(v31 >> 32) ^ rol32((uint32_t)(v27 >> 32), 24) ^ rol32((uint32_t)(v29 >> 32), 16);
        v2->f0x18_32 = rol32((uint32_t)v26, 8) ^ (uint32_t)v32 ^ rol32((uint32_t)v28, 24) ^ rol32((uint32_t)v30, 16);
        v2->f0x1c_32 = rol32((uint32_t)(v26 >> 32), 8) ^ (uint32_t)(v32 >> 32) ^ rol32((uint32_t)(v28 >> 32), 24) ^ rol32((uint32_t)(v30 >> 32), 16);
        v2 = (void *)v2 + 16;
        v10 = v10 - 1;
    } while (v10 != 0);
    return 0;
}

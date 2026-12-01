/* sub_140008300 @ 0x140008300
 * 783 bytes, 14 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f43c80 g_141f43c80 read|addr|indexed 4
 *   0x141f44080 g_141f44080 read|addr|indexed 4
 *   0x141f44480 g_141f44480 read|addr|indexed 4
 *   0x141f44880 g_141f44880 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_140008300(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140008300_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008300_1) == 32, "");

// 0x140008300 sub_140008300 (783 bytes)
// likely: the result (heuristic)
int32_t sub_140008300(uint32_t a1, struct s_140008300_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v13, v14, v16;
    struct s_140008300_1 *v3, *v12;
    uint64_t v5, v15;

    v1 = a3;
    v2 = ~a1;
    if (a3 != 0) {
        while (((uint8_t)(uint64_t)a2 & 3) != 0) {
            v3 = (void *)a2 + 1;
            v2 = *(uint32_u *)(g_141f43c80 + ((uint64_t)(a2->f0x0_8 ^ (uint8_t)v2) << 2)) ^ (v2 >> 8);
            v4 = v1 - 1;
            if (v1 == 1) {
                v1 = v4;
                a2 = v3;
                break;
            }
            a2 = v3;
            v1 = v4;
        }
    }
    if (v1 >= 32) {
        v5 = (uint64_t)v1 >> 5;
        do {
            v6 = v2 ^ a2->f0x0_32;
            v7 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v6 << 2)) ^ a2->f0x4_32;
            v8 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v7 << 2)) ^ a2->f0x8_32;
            v9 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v8 << 2)) ^ a2->f0xc_32;
            v10 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v9 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v9 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v9 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v9 << 2)) ^ a2->f0x10_32;
            v11 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v10 << 2)) ^ a2->f0x14_32;
            v12 = (void *)a2 + 32;
            v1 = v1 - 32;
            v13 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v11 << 2)) ^ a2->f0x18_32;
            v14 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v13 << 2)) ^ a2->f0x1c_32;
            v2 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v14 << 2));
            a2 = v12;
            v5 = v5 - 1;
        } while (v5 != 0);
        a2 = v12;
    }
    if (v1 >= 4) {
        v15 = (uint64_t)v1 >> 2;
        for (;;) {
            v16 = v2 ^ a2->f0x0_32;
            v1 = v1 - 4;
            v2 = *(uint32_u *)(g_141f44080 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)) ^ *(uint32_u *)(g_141f44480 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)) ^ *(uint32_u *)(g_141f43c80 + ((uint64_t)v16 >> 24 << 2)) ^ *(uint32_u *)(g_141f44880 + ((uint64_t)(uint8_t)v16 << 2));
            if (v15 != 1) {
                a2 = (void *)a2 + 4;
                v15 = v15 - 1;
            } else {
                a2 = (void *)a2 + 4;
                break;
            }
        }
    }
    while (v1 != 0) {
        v2 = *(uint32_u *)(g_141f43c80 + ((uint64_t)(a2->f0x0_8 ^ (uint8_t)v2) << 2)) ^ (v2 >> 8);
        a2 = (void *)a2 + 1;
        v1 = v1 - 1;
    }
    return ~v2;
}

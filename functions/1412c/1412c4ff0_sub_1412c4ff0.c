/* sub_1412c4ff0 @ 0x1412c4ff0
 * 338 bytes, 16 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412c4ff0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c4ff0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[7];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c4ff0_2) == 14, "");

// 0x1412c4ff0 sub_1412c4ff0 (338 bytes)
// likely: that there is no result (heuristic)
void sub_1412c4ff0(void *a1, uint32_t a2, struct s_1412c4ff0_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v6, v8, v10, v12;
    uint32_t v2;
    struct s_1412c4ff0_2 *v4;
    int64_t v5, v7, v9, v11;

    v1 = a2;
    if ((int32_t)a4 >= 104) {
        v2 = (uint32_t)a4 / 104;
        a4 = (uint32_t)a4 % 104;
        v3 = v2;
        for (;;) {
            *(uint64_u *)a1 = a3->f0x0_64 & 0xfffffffffffff;
            v4 = (void *)a3 + 13;
            *(uint64_u *)(a1 + 8) = (a3->f0x6_64 >> 4) & 0xfffffffffffff;
            a1 = a1 + 16;
            if (v3 != 1) {
                a3 = v4;
                v3 = v3 - 1;
            } else {
                a3 = v4;
                v1 = (uint32_t)(v1 + ((uint64_t)-v2 << 1));
                break;
            }
        }
    }
    if ((int32_t)a4 < 53) {
        if ((int32_t)a4 >= 1) {
            v5 = (int64_t)(int32_t)(a4 + 7) >> 3;
            if (v5 < 1) {
                v6 = 0;
            } else {
                v6 = 0;
                do {
                    v7 = v5 - 1;
                    v6 = (v6 << 8) + *(uint8_t *)((void *)a3 + v5 - 1);
                    v5 = v7;
                } while (v5 > 0);
            }
            *(uint64_u *)a1 = v6;
            v1 = (uint32_t)v1 - 1;
            a1 = a1 + 8;
        }
    } else {
        v8 = ((((((((((uint64_t)a3->f0x6_8 << 8) + a3->f0x5_8) << 8) + a3->f0x4_8) << 8) + a3->f0x3_8) << 8) + a3->f0x2_8) << 8) + a3->f0x1_8;
        *(uint64_u *)a1 = ((v8 << 8) + a3->f0x0_8) & 0xfffffffffffff;
        v9 = (int64_t)(int32_t)(a4 - 45) >> 3;
        if (v9 < 1) {
            v10 = 0;
        } else {
            v10 = 0;
            do {
                v11 = v9 - 1;
                v10 = (v10 << 8) + *(uint8_t *)((void *)a3 + v9 + 5);
                v9 = v11;
            } while (v9 > 0);
        }
        *(uint64_u *)(a1 + 8) = v10 >> 4;
        v1 = (uint32_t)v1 - 2;
        a1 = a1 + 16;
    }
    if ((int32_t)v1 < 1) {
        return;
    }
    v12 = (uint32_t)v1;
    while (v12 != 0) {
        *(uint64_u *)a1 = 0;
        v12 = v12 - 1;
        a1 = a1 + 8;
    }
    return;
}

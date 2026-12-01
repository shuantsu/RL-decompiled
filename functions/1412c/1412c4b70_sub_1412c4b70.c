/* sub_1412c4b70 @ 0x1412c4b70
 * 278 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c4b75 __chkstk
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412c4b70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c4b70_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412c4b70_0) == 14, "");

// 0x1412c4b70 sub_1412c4b70 (278 bytes)
// likely: that there is no result (heuristic)
void sub_1412c4b70(struct s_1412c4b70_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v8, v9, v10, v13, v15, v16;
    uint64_t v2, v4, v5, v7, v11, v12;
    struct s_1412c4b70_0 *v3;
    void *v6, *v14;

    __chkstk();
    v1 = (int32_t)(a2 + 63) >> 6;
    if (v1 >= 1) {
        v2 = v1;
        v3 = a1;
        while (v2 != 0) {
            v3->f0x0_64 = 0;
            v2 = v2 - 1;
            v3 = (void *)v3 + 8;
        }
    }
    if ((int32_t)a2 < 104) {
        v4 = (uint32_t)a2;
    } else {
        v5 = (uint32_t)a2 / 104;
        v4 = (uint32_t)a2 % 104;
        for (;;) {
            a1->f0x0_64 = *(uint64_u *)a3;
            v6 = a3 + 16;
            a1->f0x6_64 = a1->f0x6_64 ^ (*(uint64_u *)(a3 + 8) << 4);
            a1 = (void *)a1 + 13;
            if (v5 != 1) {
                a3 = v6;
                v5 = v5 - 1;
            } else {
                a3 = v6;
                break;
            }
        }
    }
    if ((int32_t)v4 < 53) {
        if ((uint32_t)v4 != 0) {
            v7 = *(uint64_u *)a3;
            v8 = (int32_t)(v4 + 7) >> 3;
            if (v8 >= 1) {
                v9 = v8;
                do {
                    a1->f0x0_8 = v7;
                    v10 = v9 - 1;
                    v7 = v7 >> 8;
                    a1 = (void *)a1 + 1;
                    v9 = v10;
                } while (v9 > 0);
            }
        }
    } else {
        v11 = *(uint64_u *)a3;
        a1->f0x0_8 = v11;
        a1->f0x1_8 = (uint8_t)(v11 >> 8);
        a1->f0x2_8 = (uint8_t)(v11 >> 16);
        a1->f0x3_8 = (uint8_t)(v11 >> 24);
        a1->f0x4_8 = (uint8_t)(v11 >> 32);
        a1->f0x5_8 = (uint8_t)(v11 >> 40);
        a1->f0x6_8 = (uint8_t)(v11 >> 48);
        v12 = (*(uint64_u *)(a3 + 8) << 4) | (*(uint64_u *)a3 >> 48);
        v13 = (int32_t)(v4 - 45) >> 3;
        if (v13 >= 1) {
            v14 = (void *)a1 + 6;
            v15 = v13;
            do {
                *(uint8_t *)v14 = v12;
                v16 = v15 - 1;
                v12 = v12 >> 8;
                v14 = v14 + 1;
                v15 = v16;
            } while (v15 > 0);
            return;
        }
    }
    return;
}

/* sub_1401584a0 @ 0x1401584a0
 * 516 bytes, 27 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140158539 memset (import)
 *   0x1401585ae sub_1400c63a0
 *   0x140158663 sub_1400c63a0
 * structure: 13 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 addr|stored
 * interface:
 *   signature: i64@rax sub_1401584a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401584a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[24];
            uint64_t f0x60_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401584a0_0) == 104, "");

// 0x1401584a0 sub_1401584a0 (516 bytes)
// likely: the result (heuristic)
uint64_t sub_1401584a0(struct s_1401584a0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v8, v13, v15, v16;
    int32_t v3, v9, v14;
    uint64_t v4, v7, v10, v11, v12, v17, v18;
    void *v5, *v6;

    v1 = a5;
    v2 = a1->f0x28_32;
    if (v2 != 0) {
        if (v2 == 2) goto L_b15;
        if (v2 != 1) {
            return 0;
        }
        v3 = a1->f0x3c_32;
        goto L_b20;
    }
    a1->f0x20_64 = 0;
    v4 = 0;
    v5 = (void *)a1 + 32;
    for (;;) {
    L_b5:
        if (v4 >= a3) {
            if (a4 != 0) goto L_b15;
            return 0;
        }
        v6 = (void *)a1->f0x30_64;
        v7 = v4 + 1;
        a1->f0x20_64 = v7;
        v8 = *(uint32_u *)(v6 + ((uint64_t)*(uint8_t *)(a2 + v4) << 2));
        if (v8 > 255) {
            v4 = v7;
            continue;
        }
        if (a1->f0x40_32 == 0 && a1->f0x44_32 == 0) {
            memset(a1->f0x60_64, 0, (int64_t)(int32_t)a1->f0x3c_32) /* likely */;
        }
        v9 = a1->f0x38_32 + a1->f0x44_32;
        if (v9 > 8) {
            v10 = a1->f0x60_64 + (int32_t)a1->f0x40_32;
            *(uint8_t *)v10 = *(uint8_t *)v10 | (uint8_t)(v8 >> ((uint8_t)(v9 - 8) & 0x1f));
            v11 = a1->f0x60_64 + (int32_t)a1->f0x40_32 + 1;
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)(v8 << ((uint8_t)(16 - v9) & 0x1f));
            a1->f0x44_32 = v9;
        } else {
            v12 = a1->f0x60_64 + (int32_t)a1->f0x40_32;
            *(uint8_t *)v12 = *(uint8_t *)v12 | (uint8_t)(v8 << ((uint8_t)(8 - v9) & 0x1f));
            a1->f0x44_32 = v9;
            if (v9 != 8) {
                v13 = a1->f0x40_32;
                if (v13 == a1->f0x3c_32) {
                    v3 = v13;
                    break;
                }
                v4 = *(uint64_u *)v5;
                continue;
            }
        }
        v14 = ~v9;
        v15 = v9 + (v14 > -17 ? v14 : -16) + 8;
        v16 = a1->f0x40_32 + (v15 >> 3) + 1;
        a1->f0x44_32 = v9 - (v15 & 0xfffffff8) - 8;
        a1->f0x40_32 = v16;
        if (v16 == a1->f0x3c_32) {
            v3 = v16;
            break;
        }
        v4 = *(uint64_u *)v5;
    }
L_b20:
    if (sub_1400c63a0(a1, 1, a1->f0x60_64, (int64_t)v3, 0, v1, &g_14251bc60) /* likely */ != 0) {
        v17 = (int32_t)a1->f0x3c_32;
        v18 = v17 - a1->f0x20_64;
        return v18 > 1 ? v18 : 1;
    }
    a1->f0x40_64 = 0;
    v5 = (void *)a1 + 32;
    v4 = *(uint64_u *)v5;
    goto L_b5;
L_b15:
    if (sub_1400c63a0(a1, 2, a1->f0x60_64, (int64_t)(int32_t)a1->f0x40_32, a4, v1, &g_14251bc60) /* likely */ == 0) {
        a1->f0x40_64 = 0;
        return 0;
    }
    v17 = (int32_t)a1->f0x40_32;
    v18 = v17 - a1->f0x20_64;
    return v18 > 1 ? v18 : 1;
}

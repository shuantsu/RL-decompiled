/* sub_140158eb0 @ 0x140158eb0
 * 461 bytes, 22 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140158f27 sub_1400c63a0
 *   0x140158f8d sub_1400c63a0
 *   0x140158fe4 sub_1400c63a0
 *   0x14015902d sub_1400c63a0
 * structure: 9 ifs, 1 switches, 0 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 stored
 * interface:
 *   signature: i64@rax sub_140158eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008ebe0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140158eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158eb0_0) == 128, "");

// 0x140158eb0 sub_140158eb0 (461 bytes)
// likely: the result (heuristic)
uint64_t sub_140158eb0(struct s_140158eb0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a5;
    v2 = a1->f0x28_32;
    if (v2 > 4) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        a1->f0x20_64 = 0;
        if (a1->f0x70_64 != 0) {
            v3 = 0;
            break;
        }
    case 3:
        if (sub_1400c63a0(a1, 3, a2, a3, 0, v1, &g_14251bc60) /* likely */ == 0) goto L_b13;
        v4 = a3 - a1->f0x20_64;
        return v4 > 1 ? v4 : 1;
    case 1:
        goto L_b9;
    case 2:
        v5 = a1->f0x78_64;
        goto L_b11;
    case 4:
        goto L_b14;
    default:
        __unreachable();
    }
L_b7:
    if (v3 < a3) {
        v5 = a1->f0x78_64;
        if (v5 == a1->f0x70_64) {
        L_b9:
            if (sub_1400c63a0(a1, 1, a1->f0x48_64, a1->f0x40_64, 0, v1, &g_14251bc60) /* likely */ != 0) {
                v6 = a1->f0x40_64;
                v7 = v6 - a1->f0x20_64;
                return v7 > 1 ? v7 : 1;
            }
            a1->f0x78_64 = 0;
            v5 = 0;
        }
    L_b11:
        v8 = a1->f0x20_64;
        v9 = a1->f0x70_64 - v5;
        v10 = a3 - v8;
        v11 = v9 < v10 ? v9 : v10;
        v12 = sub_1400c63a0(a1, 2, v8 + a2, v11, 0, v1, &g_14251bc60) /* likely */;
        v13 = a1->f0x20_64;
        if (v12 != 0) {
            v14 = v11 - v13;
            return v14 > 1 ? v14 : 1;
        }
        v3 = v13 + v11;
        a1->f0x20_64 = v3;
        a1->f0x78_64 = a1->f0x78_64 + v11;
        goto L_b7;
    }
L_b13:
    if (a4 == 0) {
        return 0;
    }
L_b14:
    if (sub_1400c63a0(a1, 4, a1->f0x68_64, a1->f0x60_64, a4, v1, &g_14251bc60) /* likely */ != 0) {
        v6 = a1->f0x60_64;
        v7 = v6 - a1->f0x20_64;
        return v7 > 1 ? v7 : 1;
    }
    a1->f0x78_64 = 0;
    return 0;
}

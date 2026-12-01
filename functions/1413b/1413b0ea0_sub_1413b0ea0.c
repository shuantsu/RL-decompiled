/* sub_1413b0ea0 @ 0x1413b0ea0
 * 463 bytes, 42 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b0f82 sub_1413b1110
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b0ea0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413b0ea0 sub_1413b0ea0 (463 bytes)
// likely: the result (heuristic)
void *sub_1413b0ea0(uint32_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5, v6, v8, v11, v12, v16;
    void *v4, *v14;
    uint16_t v7, v10, v13, v15;
    int64_t v9;

    v1 = a5;
    v2 = a6;
    if (((uint8_t)a1 & 7) == 0) {
        return (void *)0xffffffffffffffff;
    }
    if (v2 == 0) {
        return (void *)0xffffffffffffffff;
    }
    v3 = a4 - v1;
    v4 = a3 + (v1 << 1);
    v5 = v2 - 1;
    if (v2 == 1) {
        v6 = v5;
    } else {
        v6 = v5;
        for (;;) {
            v7 = *(uint16_u *)(v4 + (v6 << 1));
            if (v7 <= 32) {
                if (((uint64_t)0x100002200 >> ((uint64_t)v7 & 0x3f)) & 1) goto L_1413b0f3f;
            }
            if (v7 != 0x3000) {
                v8 = v6;
            } else {
            L_1413b0f3f:
                if ((int64_t)v6 < 0) {
                    v9 = v6;
                } else {
                    v9 = v6;
                    do {
                        v10 = *(uint16_u *)(v4 + (v9 << 1));
                        if ((v10 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v10 & 0x3f)) & 1)) && v10 != 0x3000) break;
                        v9 = v9 - 1;
                    } while (v9 > -1);
                }
                v11 = v9 < 0 ? -1 : v9;
                if (v11 == -1) {
                    v12 = v6 + 1;
                    for (;;) {
                        v13 = *(uint16_u *)(v4 + (v12 << 1));
                        if ((v13 > 32 || !(((uint64_t)0x100002200 >> ((uint64_t)v13 & 0x3f)) & 1)) && v13 != 0x3000) break;
                        v12 = v12 + 1;
                    }
                    if (v4 != NULL && v13 == 10) {
                        v12 = v12 + 1;
                    }
                    v6 = v12 <= v3 - 1 ? v12 : 0xffffffffffffffff;
                    break;
                }
                v8 = v11 + 1;
            }
            if (v8 != 0) {
                v14 = v4 + (v8 << 1);
                if ((uint8_t)sub_1413b1110(a1, *(uint16_u *)(v14 - 2), *(uint16_u *)v14) != 0) {
                    v6 = v8;
                    goto L_b29;
                }
            }
            v6 = v8 - 1;
            if (v8 == 1) break;
        }
    }
L_b29:
    if (v6 == 0) {
        return (void *)v5;
    }
    for (;;) {
        v15 = *(uint16_u *)(v4 + (v6 << 1));
        if ((v15 > 32 || !(((uint64_t)0x100002200 >> ((uint64_t)v15 & 0x3f)) & 1)) && v15 != 0x3000) break;
        v6 = v6 + 1;
    }
    if (v4 != NULL && v15 == 10) {
        v6 = v6 + 1;
    }
    v16 = v6 <= v3 - 1 ? v6 : 0xffffffffffffffff;
    return (void *)(v16 == -1 ? v5 : v16);
}

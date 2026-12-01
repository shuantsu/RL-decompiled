/* sub_141408ef0 @ 0x141408ef0
 * 337 bytes, 34 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141408f14 sub_141397690
 *   0x141408f45 sub_141397690
 *   0x141408f7e sub_14140a530
 *   0x141408fa8 sub_141397690
 *   0x141408fc5 sub_141397690
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141408ef0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141408ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408ef0_0) == 32, "");

// 0x141408ef0 sub_141408ef0 (337 bytes)
// likely: the result (heuristic)
int32_t sub_141408ef0(struct s_141408ef0_0 *a1, int32_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v10;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v13, v14;
    bool v4, v12, v15;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = sub_141397690(&shadow_2);
    if ((uint32_t)v1 == 0) {
        shadow_2 = shadow_2 - 1;
    }
    local_38 = (a1->f0x18_64 & 0xfffffffffffffffc) + 12;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)sub_141397690(&local_38);
        if (v3 == 0) {
            return 0xffffffff;
        }
        if ((int32_t)v2 >= a2) {
            v4 = a4 == 0;
            if (v4) {
                if (v3 - 97 < 26) {
                    v5 = v3 - 32;
                } else {
                    v5 = v3;
                }
                v6 = (uint32_t)sub_14140a530((uint32_t)v1);
                v7 = v5;
            } else {
                v7 = v3;
                v6 = v1;
            }
            if (v7 == v6) {
                shadow_1 = local_38;
                shadow_0 = shadow_2;
                do {
                    v8 = (uint32_t)sub_141397690(&shadow_0);
                    if (v8 != 0) {
                        v9 = 0xffffffff;
                    } else {
                        shadow_0 = shadow_0 - 1;
                        v9 = 0xffffffff;
                    }
                    do {
                        v10 = sub_141397690(&shadow_1);
                        if ((uint32_t)v10 == 0) {
                            shadow_1 = shadow_1 - 1;
                        }
                        v11 = v9 + 1;
                        v9 = v11;
                    } while ((uint32_t)v10 == 10);
                    v12 = (uint32_t)v10 == 0;
                    if (v12) break;
                    if (v8 == 0) {
                        return v2;
                    }
                    if (v4) {
                        if ((uint32_t)(v10 - 97) < 26) {
                            v13 = v10 - 32;
                        } else {
                            v13 = v10;
                        }
                        if (v8 - 97 < 26) {
                            v14 = v8 - 32;
                        } else {
                            v14 = v8;
                        }
                        v15 = v13 == v14;
                    } else {
                        v15 = (uint32_t)v10 == v8;
                    }
                } while (v15);
                if (v8 == 0) break;
                if (v12) {
                    return 0xffffffff;
                }
                v2 = v2 - v11 + 1;
                continue;
            }
        }
        if (v3 == 10) {
            v2 = v2 - 1;
        }
        v2 = v2 + 1;
    }
    return v2;
}

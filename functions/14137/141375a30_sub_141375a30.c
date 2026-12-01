/* sub_141375a30 @ 0x141375a30
 * 395 bytes, 39 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375a78 sub_141397690
 *   0x141375ae8 sub_141397690
 *   0x141375b35 sub_141397690
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141375a30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141375a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375a30_0) == 16, "");

struct s_141375a30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375a30_1) == 16, "");

// 0x141375a30 sub_141375a30 (395 bytes)
// likely: the result (heuristic)
struct s_141375a30_1 *sub_141375a30(struct s_141375a30_0 *a1, struct s_141375a30_1 *a2)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v13, v15;
    uint8_t v2;
    bool v5;
    uint32_t v8, v11, v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x0_64;
    v2 = 0;
    v3 = a1->f0x8_64;
    v4 = v3 + v1;
    shadow_2 = v1;
    if (v1 >= v4) {
        v5 = -v3 == 0;
        v6 = v1;
    } else {
        for (;;) {
            v7 = sub_141397690(&shadow_2);
            if ((uint32_t)v7 == 32 || (uint32_t)(v7 - 9) < 5) goto continue_141375aa9;
            v8 = v7 - 8192;
            if ((v8 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v8 & 0x3f)) & 1)) && (uint32_t)v7 != 8287 && (uint32_t)v7 != 0x3000) {
                v9 = shadow_2;
                v2 = 1;
                break;
            }
        continue_141375aa9:
            v9 = shadow_2;
            if (v9 >= v4) break;
            v1 = v9;
        }
        v5 = v9 == v4;
        v6 = v1;
        v1 = v9;
    }
    if (v5 && v2 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        shadow_0 = v1;
        if (v1 < v4) {
            do {
                v10 = sub_141397690(&shadow_0);
                if ((uint32_t)v10 != 32 && (uint32_t)(v10 - 9) >= 5) {
                    v11 = v10 - 8192;
                    if ((v11 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v11 & 0x3f)) & 1)) && (uint32_t)v10 != 8287 && (uint32_t)v10 != 0x3000) {
                        v12 = shadow_0;
                        v1 = v12;
                        continue;
                    }
                }
                if (shadow_0 >= v4) break;
                for (;;) {
                    v13 = sub_141397690(&shadow_0);
                    if ((uint32_t)v13 == 32 || (uint32_t)(v13 - 9) < 5) goto continue_141375b66;
                    v14 = v13 - 8192;
                    if ((v14 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v14 & 0x3f)) & 1)) && (uint32_t)v13 != 8287 && (uint32_t)v13 != 0x3000) break;
                continue_141375b66:
                    if (shadow_0 >= v4) goto break_b33;
                }
                v12 = shadow_0;
            } while (v12 < v4);
        }
    break_b33:
        v15 = a1->f0x0_64;
        if (v6 != v15 || v1 != v4) {
            a2->f0x0_64 = v6;
            a2->f0x8_64 = v1 - v6;
        } else {
            a2->f0x0_64 = v15;
            a2->f0x8_64 = a1->f0x8_64;
        }
    }
    return a2;
}

/* sub_14163ed60 @ 0x14163ed60
 * 528 bytes, 34 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163edb9 sub_14160df70
 *   0x14163edec sub_14160e020
 *   0x14163ee42 sub_14160e020
 *   0x14163eea9 sub_14160e020
 *   0x14163eec5 sub_14160df70
 *   0x14163eed2 sub_14160e020
 *   0x14163eee8 sub_14160df70
 *   0x14163eefd sub_14160df70
 *   0x14163ef28 sub_14160e020
 *   0x14163ef35 sub_14160e020
 * structure: 18 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420516e0 g_1420516e0 read|addr|indexed 1
 *   0x1420516e1 g_1420516e1 read|addr|indexed 1
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14163ed60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_64, f0x58_64 */

struct s_14163ed60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163ed60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ed60_32) == 48, "");

struct s_14163ed60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14163ed60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ed60_33) == 152, "");

struct s_14163ed60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ed60_34) == 184, "");

// 0x14163ed60 sub_14163ed60 (528 bytes)
// likely: the result (heuristic)
int32_t sub_14163ed60(struct class_142051ec8 *this, uint64_t a2)
{
    uint32_t v1, v6, v10, v15;
    uint64_t v2, v4, v5, v7, v8, v9, v11, v12, v13, v14, v16;
    uint8_t v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 >= this->f0x58_64) {
        return 2;
    }
    v1 = 1;
    do {
        v2 = this->f0x50_64;
        v3 = *(uint8_t *)(v2 + shadow_1);
        shadow_1 = shadow_1 + 1;
        if (v3 != 16) {
            v4 = (uint64_t)v3 << 1;
            v5 = v4 + (uint64_t)g_1420516e0;
            v6 = v1 - (((uint32_t)*(uint8_t *)v5 >> 5) & 3);
            v7 = v4 + (uint64_t)g_1420516e1;
            if ((*(uint8_t *)v7 & 8) == 0) {
                v8 = v6;
            } else {
                v9 = sub_14160e020(v2, &shadow_1);
                v10 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 144) + 176) + ((int64_t)(int32_t)v9 << 4) + 12) - 1;
                if (v10 > 13) {
                    v8 = v6;
                } else {
                    switch ((int64_t)(int32_t)v10) {
                    case 0: case 5: case 8: case 13:
                        v8 = v6 - 1;
                        break;
                    case 1: case 2: case 3: case 6: case 7: case 9: case 10: case 11:
                        v8 = v6;
                        break;
                    case 4: case 12:
                        v8 = v6 - 2;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            if ((*(uint8_t *)v7 & 4) != 0) {
                v11 = sub_14160e020(this->f0x50_64, &shadow_1);
                if (v3 != 85) {
                    v8 = (uint32_t)v8 - (uint32_t)v11;
                } else {
                    v8 = (uint32_t)(v8 + ((uint64_t)-(uint32_t)v11 << 1));
                }
            }
            if ((int32_t)v8 < 1) break;
            v1 = (uint32_t)v8 + ((uint32_t)*(uint8_t *)v7 & 3);
            if ((((*(uint8_t *)v7 >> 1) | *(uint8_t *)v7) & 4) != 0) continue;
            if (v3 >= 12) {
                if (v3 < 27) {
                    sub_14160df70(this->f0x50_64, &shadow_1);
                    continue;
                }
                if (v3 == 27) {
                    sub_14160df70(this->f0x50_64, &shadow_1);
                    v12 = sub_14160e020(this->f0x50_64, &shadow_1);
                    if ((int32_t)v12 < 0) continue;
                    v13 = (uint32_t)(v12 + 1);
                    do {
                        sub_14160df70(this->f0x50_64, &shadow_1);
                        v13 = v13 - 1;
                    } while (v13 != 0);
                    continue;
                }
                if (v3 == 36) {
                    shadow_1 = shadow_1 + 1;
                    continue;
                }
                if (v3 == 239) {
                    v14 = this->f0x50_64;
                    shadow_1 = shadow_1 + 1;
                    sub_14160e020(v14, &shadow_1);
                    shadow_1 = shadow_1 + 1;
                    sub_14160e020(this->f0x50_64, &shadow_1);
                    continue;
                }
            }
            v15 = (int32_t)(int8_t)(*(uint8_t *)v5 << 4) >> 4;
            if (v15 == 1) {
                sub_14160e020(this->f0x50_64, &shadow_1);
            } else {
                if (v15 != 2) continue;
                sub_14160e020(this->f0x50_64, &shadow_1);
                sub_14160e020(this->f0x50_64, &shadow_1);
            }
        } else {
            v16 = sub_14160df70(v2, &shadow_1);
            shadow_1 = shadow_1 + (int32_t)v16;
        }
    } while (shadow_1 < this->f0x58_64);
    return v3;
}

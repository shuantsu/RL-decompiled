/* sub_140f0b740 @ 0x140f0b740
 * 630 bytes, 17 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0b7bf sub_140f751c0
 *   0x140f0b7cc sub_140f0b740
 *   0x140f0b81f sub_140f758c0
 *   0x140f0b82c sub_140f0b740
 *   0x140f0b8b8 class_141a62048::class_141a62048
 *   0x140f0b8e8 class_141a62048::vf1
 *   0x140f0b985 class_141a60828::class_141a60828
 *   0x140f0b995 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a60de0 g_141a60de0 stored
 *   0x141a60ec0 g_141a60ec0 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140f0b740(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0b740_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_141a60ec0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb8_64, f0xc0_32 */

struct s_140f0b740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f0b740_32 * */
    uint64_t f0x8_64; /* struct s_140f0b740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b740_0) == 16, "");

struct s_140f0b740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b740_32) == 48, "");

struct s_140f0b740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b740_33) == 48, "");

// 0x140f0b740 sub_140f0b740 (630 bytes)
// likely: the result (heuristic)
uint64_t sub_140f0b740(struct s_140f0b740_0 *a1, struct class_141a60ec0 *a2)
{
    uint64_t v1, v8, v12;
    struct s_140f0b740_32 *v2;
    int32_t v3, v5, v7, v10, v11, v14;
    struct s_140f0b740_33 *v4;
    float v6;
    void *v9, *v13;
    uint8_t local_348[48];
    uint64_t local_318;
    uint8_t local_310[56];
    uint64_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint32_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint8_t local_1c8[320];
    uint32_t local_88;
    uint16_t local_68;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_348;
    v2 = (struct s_140f0b740_32 *)a1->f0x0_64;
    v3 = v2->f0x8_32;
    if (v3 != 31) {
        v4 = (struct s_140f0b740_33 *)a1->f0x8_64;
        v5 = v4->f0x8_32;
        if (v5 != 31) {
            if (v3 > 19 || v5 > 19) {
                return (uint32_t)v5;
            }
            local_2d8 = (uint64_t)&g_141a60ec0;
            local_220 = 0;
            local_218 = a2->f0xc0_32;
            local_228 = 0x3f800000;
            local_88 = 0x38d1b717;
            local_68 = local_68 & 0xfff0;
            local_318 = (uint64_t)&g_141a60de0;
            class_141a62048__ctor((struct class_141a62048 *)local_310, v2, v4, local_1c8, &local_318);
            if ((uint8_t)class_141a62048__vf1((struct class_141a62048 *)local_310, (void *)a1 + 16, (void *)a1 + 80, (void *)a1 + 144, (void *)a1 + 208, &local_2d8) != 0) {
                v6 = as_f32(local_228);
                if (a2->f0xb0_f32 > v6) {
                    *(uint128_u *)((void *)a2 + 16) = local_2c8;
                    *(uint128_u *)((void *)a2 + 32) = local_2b8;
                    *(uint128_u *)((void *)a2 + 48) = local_2a8;
                    *(uint128_u *)((void *)a2 + 64) = local_298;
                    *(uint128_u *)((void *)a2 + 80) = local_288;
                    *(uint128_u *)((void *)a2 + 96) = local_278;
                    *(uint128_u *)((void *)a2 + 112) = local_268;
                    *(uint128_u *)((void *)a2 + 128) = local_258;
                    *(uint128_u *)((void *)a2 + 144) = local_248;
                    *(uint128_u *)((void *)a2 + 160) = local_238;
                    a2->f0xb0_f32 = v6;
                    a2->f0xb8_64 = local_220;
                    a2->f0xc0_32 = local_218;
                }
            }
            v1 = class_141a60828__ctor((struct class_141a60828 *)local_310);
        } else if ((int32_t)v4->f0x1c_32 < 1) {
            v1 = (uint32_t)v5;
        } else {
            v7 = 0;
            v8 = 0;
            do {
                v9 = (void *)v4->f0x28_64;
                sub_140f758c0(a1, &local_2d8, *(uint64_u *)(v9 + v8 + 64), v9 + (int64_t)v7 * 96);
                v1 = sub_140f0b740(&local_2d8, a2) /* likely */;
                v10 = v7 + 1;
                v7 = v10;
                v8 = v8 + 96;
            } while (v7 < (int32_t)v4->f0x1c_32);
        }
    } else if ((int32_t)v2->f0x1c_32 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)v2->f0x28_64;
            sub_140f751c0(a1, &local_2d8, *(uint64_u *)(v13 + v12 + 64), v13 + (int64_t)v11 * 96);
            v1 = sub_140f0b740(&local_2d8, a2) /* likely */;
            v14 = v11 + 1;
            v11 = v14;
            v12 = v12 + 96;
        } while (v11 < (int32_t)v2->f0x1c_32);
    }
    return v1;
}

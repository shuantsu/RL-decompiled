/* sub_1403a51f0 @ 0x1403a51f0
 * 433 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a5252 sub_1400043f0
 *   0x1403a528a sub_140324c10
 *   0x1403a52a8 sub_1402d7bd0
 *   0x1403a52c4 sub_140324c10
 *   0x1403a52f4 sub_140004660
 *   0x1403a531e sub_1403963c0
 *   0x1403a5338 sub_1400060b0
 *   0x1403a5362 sub_1402d7bd0
 *   0x1403a5383 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b68730 "1.2.3"
 *   0x141b68740 u"Max gzip buffer size hit. Skipping"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1403a51f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a51f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a51f0_1) == 16, "");

struct s_1403a51f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a51f0_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a51f0 sub_1403a51f0 (433 bytes)
// likely: the result (heuristic)
int32_t sub_1403a51f0(struct s_1403a51f0_0 *a1, struct s_1403a51f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v9, v11, v12;
    int32_t v5, v6, v7, v10, v13;
    uint64_t v8, v14;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    *(uint128_u *)local_68 = 0;
    local_18 = 0;
    v1 = a1->f0x8_32;
    *(uint32_u *)&local_68[8] = v1;
    *(uint32_u *)&local_68[12] = v1;
    *(uint64_u *)local_68 = a1->f0x0_64;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    v2 = (uint32_t)sub_1400043f0(local_68, 31, "1.2.3", 88);
    if (v2 != 0) {
        v3 = 0xffffffff;
    } else {
        a2->f0x8_32 = v2;
        if ((int32_t)a2->f0xc_32 > 511) {
            v4 = 512;
            v3 = 0xffffffff;
        } else {
            a2->f0xc_32 = 512;
            a2->f0x0_64 = sub_140324c10(a2->f0x0_64, 512, 8) /* likely */;
            v4 = 512;
            v3 = 0xffffffff;
        }
        for (;;) {
            v5 = a2->f0xc_32;
            v6 = a2->f0x8_32;
            a2->f0x8_32 = v4;
            if ((int32_t)v4 > v5) {
                v7 = (uint32_t)sub_1402d7bd0(v4, (uint32_t)v5, 1);
                a2->f0xc_32 = v7;
                v8 = a2->f0x0_64;
                if (v8 != 0 || v7 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
                }
            }
            v9 = *(uint32_u *)&local_58[8];
            v10 = v4 << 1;
            *(uint64_u *)local_58 = v6 - (uint64_t)v9 + a2->f0x0_64;
            *(uint32_u *)&local_58[8] = v9 + (v4 - v6);
            v11 = (uint32_t)sub_140004660(local_68, 4);
            v3 = v11 == 1 ? *(uint32_u *)&local_58[12] : v3;
            if (v10 > 10485760) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Max gzip buffer size hit. Skipping") /* likely */;
                break;
            }
            if (v11 != -5) break;
            v4 = v10;
        }
    }
    sub_1400060b0(local_68);
    if ((int32_t)v3 <= -1) {
        return 0;
    }
    v12 = a2->f0xc_32;
    a2->f0x8_32 = v3;
    v13 = (uint32_t)sub_1402d7bd0(v3, v12, 1);
    if ((uint32_t)v13 != a2->f0xc_32) {
        a2->f0xc_32 = v13;
        v14 = a2->f0x0_64;
        if (v14 != 0 || v13 >= 1) {
            a2->f0x0_64 = sub_140324c10(v14, (uint32_t)v13, 8) /* likely */;
        }
    }
    return 1;
}

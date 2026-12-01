/* sub_141241cc0 @ 0x141241cc0
 * 443 bytes, 24 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141241ccc __chkstk
 *   0x141241d32 sub_1412082d0
 *   0x141241d53 sub_1412082d0
 *   0x141241d76 sub_141241780
 *   0x141241ddd sub_1412082d0
 *   0x141241df9 sub_1411e3130
 *   0x141241e08 sub_1411e3130
 *   0x141241e24 sub_141241780
 *   0x141241e55 sub_1412082d0
 *   0x141241e6b __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65af8 "%d.%d.%d.%d"
 *   0x141f891e0 "%x%s"
 *   0x141f891e8 "%s%02x"
 *   0x141f891f0 "[%d]"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f63cdc g_141f63cdc addr|arg
 * interface:
 *   signature: i32@rax sub_141241cc0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141241cc0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241cc0_3) == 20, "");

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

// 0x141241cc0 sub_141241cc0 (443 bytes)
// likely: the result (heuristic)
int32_t sub_141241cc0(struct s_1411e3130_0 *a1, uint32_t a2, uint8_t a3, struct s_141241cc0_3 *a4)
{
    int32_t v1, v2, v4, v6, v10, v12;
    uint64_t v3, v7, v8, v11;
    int64_t v5, v9;
    uint8_t local_78[48];
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;

    __chkstk();
    v1 = a4->f0x0_32;
    if (v1 < 0) {
        return 0;
    }
    if (a2 == 1) {
        if ((uint32_t)sub_141241780(&local_48, a4, 4, a3) == 0) {
            return 0;
        }
        sub_1412082d0(a1, "%d.%d.%d.%d", local_48, local_47, local_46, local_45) /* likely */;
    } else {
        if (a2 != 2) {
            if (v1 >= 1) {
                v2 = 0;
                v3 = 0;
                do {
                    sub_1412082d0(a1, "%s%02x", v2 > 0 ? (uint64_t)&g_141f63cdc : (uint64_t)&g_141d8c2b8, *(uint8_t *)(v3 + a4->f0x8_64)) /* likely */;
                    v4 = v2 + 1;
                    v2 = v4;
                    v3 = v3 + 1;
                } while (v2 < (int32_t)a4->f0x0_32);
            }
            sub_1412082d0(a1, "[%d]", a4->f0x10_32 & 7) /* likely */;
            return 1;
        }
        if ((uint32_t)sub_141241780(&local_48, a4, 16, a3) == 0) {
            return 0;
        }
        v5 = 16;
        v6 = 16;
        do {
            v7 = (uint64_t)local_78 + v5;
            if (*(uint8_t *)(v7 + 47) != 0 || *(uint8_t *)(v7 + 46) != 0) break;
            v6 = v6 - 2;
            v5 = v5 - 2;
        } while (v5 > 1);
        if (v6 < 1) {
            v8 = 0;
            sub_1411e3130(a1, &g_141f63cdc) /* likely */;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                v11 = (uint64_t)local_78 + v9;
                sub_1412082d0(a1, "%x%s", ((uint32_t)*(uint8_t *)(v11 + 48) << 8) | *(uint8_t *)(v11 + 49), v10 < 14 ? (uint64_t)&g_141f63cdc : (uint64_t)&g_141d8c2b8) /* likely */;
                v12 = v10 + 2;
                v9 = v9 + 2;
                v10 = v12;
            } while (v9 < v6);
            if (v12 > 15) {
                v8 = (uint32_t)v12;
            } else {
                v8 = (uint32_t)v12;
                sub_1411e3130(a1, &g_141f63cdc) /* likely */;
            }
        }
        if ((uint32_t)v8 == 0) {
            sub_1411e3130(a1, &g_141f63cdc) /* likely */;
            return v8 + 1;
        }
    }
    return 1;
}

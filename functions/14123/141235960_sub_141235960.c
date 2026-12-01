/* sub_141235960 @ 0x141235960
 * 694 bytes, 20 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235974 __chkstk
 *   0x141235989 sub_141235c20
 *   0x1412359a0 sub_1411e3460
 *   0x141235a23 sub_14122e080
 *   0x141235aab sub_1412082d0
 *   0x141235b42 sub_1412082d0
 *   0x141235ba9 sub_1412082d0
 *   0x141235c09 sub_1412082d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86ca8 "Bad time value"
 *   0x141f86cc0 "%4d-%02d-%02d %02d:%02d:%02d%.*s%s"
 *   0x141f86ce4 " GMT"
 *   0x141f86cf0 "%s %2d %02d:%02d:%02d%.*s %d%s"
 *   0x141f86d10 "%4d-%02d-%02d %02d:%02d:%02d%s"
 *   0x141f86d30 "%s %2d %02d:%02d:%02d %d%s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f86c00 g_141f86c00 addr|indexed
 *   0x141f86cb8 g_141f86cb8 addr
 * interface:
 *   signature: i32@rax sub_141235960(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_141235960_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141235960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235960_1) == 16, "");

struct s_141235960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235960_32) == 15, "");

// 0x141235960 sub_141235960 (694 bytes)
// likely: the result (heuristic)
int32_t sub_141235960(struct s_1411e3820_0 *a1, struct s_141235960_1 *a2, uint8_t a3)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v3, v12;
    struct s_141235960_32 *v4;
    int32_t v5, v14, v15;
    uint8_t v6, v10;
    bool v9;
    void *v11, *v13;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = sub_141235c20(&local_68, a2);
    if ((uint32_t)v1 == 0) {
        v2 = -(int32_t)((uint32_t)sub_1411e3460(a1, "Bad time value", (uint32_t)(v1 + 14)) != 0);
        return v2;
    }
    v3 = a2->f0x4_32;
    v4 = (struct s_141235960_32 *)a2->f0x8_64;
    v5 = a2->f0x0_32;
    v6 = *(uint8_t *)((void *)v4 + v5 - 1);
    shadow_3 = v6;
    if (v3 != 24) {
        if ((a3 & 0xf) != 1) {
            v7 = sub_1412082d0(a1, "%s %2d %02d:%02d:%02d %d%s", g_141f86c00 + ((int64_t)(int32_t)local_58 << 2), local_5c, local_60, local_64, local_68, local_54 + 1900, v6 == 90 ? (uint64_t)" GMT" : (uint64_t)&g_141d8c2b8) /* likely */;
            v8 = 0;
        } else {
            v7 = sub_1412082d0(a1, "%4d-%02d-%02d %02d:%02d:%02d%s", local_54 + 1900, local_58 + 1, local_5c, local_60, local_64, local_68, v6 == 90 ? (uint64_t)&g_141f86cb8 : (uint64_t)&g_141d8c2b8) /* likely */;
            v8 = 0;
        }
    } else {
        v9 = v5 < 16;
        if (v9) {
            v10 = v6;
            v11 = NULL;
            v12 = 0;
        } else if (v4->f0xe_8 != 46) {
            v10 = v6;
            v11 = NULL;
            v12 = 0;
        } else if (v9) {
            v10 = v6;
            v11 = (void *)v4 + 14;
            v12 = 1;
        } else {
            v13 = (void *)v4 + 15;
            v12 = 1;
            v14 = 15;
            do {
                if ((uint32_t)sub_14122e080(*(uint8_t *)v13) == 0) break;
                v12 = v12 + 1;
                v15 = v14 + 1;
                v13 = v13 + 1;
                v14 = v15;
            } while (v14 < v5);
            v10 = shadow_3;
            v11 = (void *)v4 + 14;
            a1 = (struct s_1411e3820_0 *)shadow_0;
        }
        if ((a3 & 0xf) != 1) {
            v7 = sub_1412082d0(a1, "%s %2d %02d:%02d:%02d%.*s %d%s", g_141f86c00 + ((int64_t)(int32_t)local_58 << 2), local_5c, local_60, local_64, local_68, v12, v11, local_54 + 1900, v10 == 90 ? (uint64_t)" GMT" : (uint64_t)&g_141d8c2b8) /* likely */;
        } else {
            v7 = sub_1412082d0(a1, "%4d-%02d-%02d %02d:%02d:%02d%.*s%s", local_54 + 1900, local_58 + 1, local_5c, local_60, local_64, local_68, v12, v11, v10 == 90 ? (uint64_t)&g_141f86cb8 : (uint64_t)&g_141d8c2b8) /* likely */;
        }
        v8 = 0;
    }
    return (v8 & 0xffffffffffffff00) | (uint8_t)((int32_t)v7 > 0);
}

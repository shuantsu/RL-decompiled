/* sub_1403ee360 @ 0x1403ee360
 * 611 bytes, 41 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ee3e5 sub_1403963c0
 *   0x1403ee4ea sub_1403963c0
 *   0x1403ee5a3 sub_1403963c0
 * structure: 13 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7d4b0 u"%i: unknown or unsupported translation compression"
 *   0x141b7d5f0 u"%i: unknown or unsupported rotation compression"
 *   0x141b7d730 u"%i: unknown or unsupported translation compression"
 *   0x141b7d870 u"%i: unknown or unsupported rotation compression"
 *   0x141b7d9a0 u"%i: unknown or unsupported animation format"
 * globals:
 *   0x1422b5bb0 g_1422b5bb0 addr|stored
 *   0x1422b5bb8 g_1422b5bb8 addr|stored
 *   0x1422b5bc0 g_1422b5bc0 addr|stored
 *   0x1422b5bc8 g_1422b5bc8 addr|stored
 *   0x1422b5bd0 g_1422b5bd0 addr|stored
 *   0x1422b5bd8 g_1422b5bd8 addr|stored
 *   0x1422b5be0 g_1422b5be0 addr|stored
 *   0x1422b5be8 g_1422b5be8 addr|stored
 *   0x1422b5bf0 g_1422b5bf0 addr|stored
 *   0x1422b5bf8 g_1422b5bf8 addr|stored
 *   0x1422b5c00 g_1422b5c00 addr|stored
 *   0x1422b5c08 g_1422b5c08 addr|stored
 *   0x1422b5c10 g_1422b5c10 addr|stored
 *   0x1422b5c18 g_1422b5c18 addr|stored
 *   0x1422b5c20 g_1422b5c20 addr|stored
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1403ee360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ee360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint8_t f0x100_8;
    uint8_t f0x101_8;
    uint8_t f0x102_8;
    uint8_t _pad_0x103[37];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee360_0) == 312, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403ee360 sub_1403ee360 (611 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ee360(struct s_1403ee360_0 *a1)
{
    uint8_t v1, v2, v3, v11, v12;
    uint64_t v4, v5, v6, v7, v8, v9, v10;

    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0;
    v1 = a1->f0x102_8;
    if (v1 == 0) {
        v2 = a1->f0x100_8;
        if (v2 == 0) {
            a1->f0x128_64 = (uint64_t)&g_1422b5bb0;
        } else if (v2 == 1) {
            a1->f0x128_64 = (uint64_t)&g_1422b5bb8;
        } else if (v2 == 3) {
            a1->f0x128_64 = (uint64_t)&g_1422b5bc8;
        } else if (v2 == 6) {
            a1->f0x128_64 = (uint64_t)&g_1422b5be0;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported translation compression", v2) /* likely */;
        }
        v3 = a1->f0x101_8;
        if (v3 > 6) {
            v4 = (uint64_t)u"%i: unknown or unsupported rotation compression";
            v5 = v3;
            v6 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, v4, v5) /* likely */;
            return v6;
        }
        v6 = (uint64_t)*(uint32_u *)(((uint64_t)v3 << 2) + 0x1403ee5c4) + 0x140000000;
        switch ((uint64_t)v3) {
        case 0:
            v7 = (uint64_t)&g_1422b5bb0;
            a1->f0x130_64 = v7;
            return v6;
        case 1:
            v8 = (uint64_t)&g_1422b5bb8;
            a1->f0x130_64 = v8;
            return v6;
        case 2:
            a1->f0x130_64 = (uint64_t)&g_1422b5bc0;
            return (uint64_t)&g_1422b5bc0;
        case 3:
            v9 = (uint64_t)&g_1422b5bc8;
            a1->f0x130_64 = v9;
            return v6;
        case 4:
            a1->f0x130_64 = (uint64_t)&g_1422b5bd0;
            return (uint64_t)&g_1422b5bd0;
        case 5:
            a1->f0x130_64 = (uint64_t)&g_1422b5bd8;
            return (uint64_t)&g_1422b5bd8;
        case 6:
            v10 = (uint64_t)&g_1422b5be0;
            a1->f0x130_64 = v10;
            return v6;
        default:
            __unreachable();
        }
    }
    if (v1 != 1) {
        if (v1 != 2) {
            v4 = (uint64_t)u"%i: unknown or unsupported animation format";
            v5 = v1;
            v6 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, v4, v5) /* likely */;
            return v6;
        }
        a1->f0x130_64 = (uint64_t)&g_1422b5c20;
        a1->f0x128_64 = (uint64_t)&g_1422b5c20;
        return (uint64_t)&g_1422b5c20;
    }
    v11 = a1->f0x100_8;
    if (v11 == 0) {
        a1->f0x128_64 = (uint64_t)&g_1422b5be8;
    } else if (v11 == 1) {
        a1->f0x128_64 = (uint64_t)&g_1422b5bf0;
    } else if (v11 == 3) {
        a1->f0x128_64 = (uint64_t)&g_1422b5c00;
    } else if (v11 == 6) {
        a1->f0x128_64 = (uint64_t)&g_1422b5c18;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported translation compression", v11) /* likely */;
    }
    v12 = a1->f0x101_8;
    if (v12 > 6) {
        v4 = (uint64_t)u"%i: unknown or unsupported rotation compression";
        v5 = v12;
        v6 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, v4, v5) /* likely */;
        return v6;
    }
    v6 = (uint64_t)*(uint32_u *)(((uint64_t)v12 << 2) + 0x1403ee5e0) + 0x140000000;
    switch ((uint64_t)v12) {
    case 0:
        v7 = (uint64_t)&g_1422b5be8;
        a1->f0x130_64 = v7;
        return v6;
    case 1:
        v8 = (uint64_t)&g_1422b5bf0;
        a1->f0x130_64 = v8;
        return v6;
    case 2:
        a1->f0x130_64 = (uint64_t)&g_1422b5bf8;
        return (uint64_t)&g_1422b5bf8;
    case 3:
        v9 = (uint64_t)&g_1422b5c00;
        a1->f0x130_64 = v9;
        return v6;
    case 4:
        a1->f0x130_64 = (uint64_t)&g_1422b5c08;
        return (uint64_t)&g_1422b5c08;
    case 5:
        a1->f0x130_64 = (uint64_t)&g_1422b5c10;
        return (uint64_t)&g_1422b5c10;
    case 6:
        v10 = (uint64_t)&g_1422b5c18;
        a1->f0x130_64 = v10;
        return v6;
    default:
        __unreachable();
    }
}

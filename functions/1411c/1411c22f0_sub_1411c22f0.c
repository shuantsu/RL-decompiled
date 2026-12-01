/* sub_1411c22f0 @ 0x1411c22f0
 * 524 bytes, 31 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c22fb __chkstk
 *   0x1411c232e sub_1412057f0
 *   0x1411c2351 sub_1411ac2f0
 *   0x1411c2382 sub_1412058f0
 *   0x1411c239b sub_1412058f0
 *   0x1411c23b4 sub_1412058f0
 *   0x1411c23cf sub_1412058f0
 *   0x1411c23ea sub_1412058f0
 *   0x1411c2411 sub_1412058f0
 *   0x1411c242a sub_1412058f0
 *   0x1411c2451 sub_1412058f0
 *   0x1411c246e sub_1412058f0
 *   0x1411c248a sub_1412058f0
 *   0x1411c24a7 sub_1412058f0
 *   0x1411c24cc sub_1412058f0
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c22f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c22f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[732];
    uint64_t f0x2e0_64; /* struct s_1411c22f0_33 * */
    uint8_t _pad_0x2e8[1448];
    uint64_t f0x890_64; /* struct s_1411c22f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c22f0_0) == 2200, "");

struct s_1412057f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c22f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c22f0_32) == 408, "");

struct s_1411c22f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c22f0_33) == 32, "");

// 0x1411c22f0 sub_1411c22f0 (524 bytes)
// likely: the result (heuristic)
int32_t sub_1411c22f0(struct s_1411c22f0_0 *a1, struct s_1412057f0_0 *a2)
{
    struct s_1411c22f0_32 *v1;
    uint64_t v2;
    uint16_t v3;
    uint8_t v4;
    uint32_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411c22f0_32 *)a1->f0x890_64;
    shadow_0 = 0;
    v2 = v1->f0x188_64;
    if (v2 != 0) {
        return sub_1412057f0(a2, v2, v1->f0x190_64);
    }
    sub_1411ac2f0(&shadow_0, a1, 0x5000e);
    v3 = *(uint32_u *)(a1->f0x2e0_64 + 28);
    if ((int32_t)a1->f0x0_32 >= 769 && ((uint8_t)v3 & 0x10) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 22, 1) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412058f0(a2, 67, 1) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412058f0(a2, 68, 1) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412058f0(a2, 238, 1) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412058f0(a2, 239, 1) == 0) {
            return 0;
        }
    }
    if ((int32_t)a1->f0x0_32 >= 771 && (v3 >> 9) & 1) {
        if ((uint32_t)sub_1412058f0(a2, 67, 1) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412058f0(a2, 68, 1) == 0) {
            return 0;
        }
    }
    if (a1->f0x0_32 != 768) {
        v4 = shadow_0;
    } else if (((uint8_t)v3 & 2) == 0) {
        v4 = shadow_0;
    } else {
        if ((uint32_t)sub_1412058f0(a2, 5, 1) == 0) {
            return 0;
        }
        v5 = shadow_0;
        if (((uint8_t)v5 & 2) != 0) {
            v4 = v5;
        } else {
            if ((uint32_t)sub_1412058f0(a2, 6, 1) == 0) {
                return 0;
            }
            v4 = shadow_0;
        }
    }
    if ((v4 & 1) == 0) {
        if ((uint32_t)sub_1412058f0(a2, 1, 1) == 0) {
            return 0;
        }
        v4 = shadow_0;
    }
    if ((v4 & 2) == 0) {
        if ((uint32_t)sub_1412058f0(a2, 2, 1) == 0) {
            return 0;
        }
        v4 = shadow_0;
    }
    if ((int32_t)a1->f0x0_32 >= 769 && (v4 & 8) == 0) {
        if ((uint32_t)sub_1412058f0(a2, 64, 1) == 0) {
            return 0;
        }
    }
    return 1;
}

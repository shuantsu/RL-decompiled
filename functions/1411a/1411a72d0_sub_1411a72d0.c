/* sub_1411a72d0 @ 0x1411a72d0
 * 435 bytes, 40 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a72e0 __chkstk
 *   0x1411a72f9 sub_14119aff0
 *   0x1411a7300 sub_14119c760
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59598 g_141f59598 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1411a72d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a72d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a72d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a72d0_0) == 16, "");

struct s_14119aff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a72d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411a72d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a72d0_32) == 200, "");

struct s_1411a72d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a72d0_33) == 97, "");

struct s_1411a72d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a72d0_34) == 48, "");

// 0x1411a72d0 sub_1411a72d0 (435 bytes)
// likely: the result (heuristic)
int32_t sub_1411a72d0(struct s_1411a72d0_0 *a1, struct s_14119aff0_0 *a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v4, v5;
    struct s_1411a72d0_34 *v2;
    uint64_t v3;
    bool v6;
    uint8_t v7;

    v1 = a5;
    v2 = (struct s_1411a72d0_34 *)a6;
    __chkstk();
    if (a2 == NULL) {
        v3 = sub_14119c760(a1);
    } else {
        v3 = sub_14119aff0(a2);
    }
    if ((int32_t)v3 < 6) {
        v4 = (int32_t)v3 < 0 ? 0 : (uint32_t)v3;
    } else {
        v4 = 5;
    }
    v5 = *(uint32_u *)(g_141f59598 + ((int64_t)v4 << 2));
    if (v4 != 0) {
        if (a3 == 9) {
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                if ((v1 == 256 ? 65280 : v1) < 65278) {
                    return 1;
                }
            } else {
                if ((v1 <= 768 && v4 > 1) || (v1 <= 769 && v4 > 2)) {
                    return 0;
                }
                if (v1 > 770) {
                    return 1;
                }
            }
            v6 = v4 < 4;
        } else if (a3 == 10) {
            v6 = v4 < 3;
        } else {
            if (a3 != 15) {
                if (a3 + 0xfffeffff > 2) {
                    if (a4 >= v5) {
                        return 1;
                    }
                    return 0;
                }
                if (a4 < v5) {
                    return 0;
                }
                if ((v2->f0x20_8 & 4) != 0) {
                    return 0;
                }
                v7 = v2->f0x28_32;
                if ((v7 & 1) != 0 || (v5 >= 161 && (v7 & 2) != 0) || (v4 >= 2 && v2->f0x24_32 == 4)) {
                    return 0;
                }
                if (v4 < 3 || v2->f0x2c_32 == 772 || (v2->f0x1c_32 & 0x186) != 0) {
                    return 1;
                }
                return 0;
            }
            v6 = v4 < 2;
        }
        if (v6) {
            return 1;
        }
    } else if (a3 != 0x40007 || a4 >= 80) {
        return 1;
    }
    return 0;
}

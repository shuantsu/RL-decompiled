/* sub_1411ada50 @ 0x1411ada50
 * 297 bytes, 23 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ada60 __chkstk
 *   0x1411ada7b sub_1411e7f40
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ada50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ada50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ada50_32 * */
    uint8_t _pad_0x10[904];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[8];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[1520];
    uint64_t f0x9a0_64; /* struct s_1411ada50_34 * */
    uint8_t _pad_0x9a8[4848];
    uint64_t f0x1c98_64; /* pointer */
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ada50_0) == 7336, "");

struct s_1411e7f40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ada50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ada50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ada50_32) == 200, "");

struct s_1411ada50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ada50_33) == 97, "");

struct s_1411ada50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ada50_34) == 1552, "");

// 0x1411ada50 sub_1411ada50 (297 bytes)
// likely: the result (heuristic)
int32_t sub_1411ada50(struct s_1411ada50_0 *a1, struct s_1411e7f40_0 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10;
    struct s_1411ada50_32 *v2;
    int32_t v5;
    uint16_t v8;

    __chkstk();
    if (a3 == -1) {
        return 1;
    }
    v1 = sub_1411e7f40(a2);
    if (a3 != 0) {
        return (uint32_t)v1 == a3;
    }
    v2 = (struct s_1411ada50_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) != 0) {
        v3 = a1->f0x1ca0_64;
        v4 = 0;
    } else {
        v5 = v2->f0x0_32;
        if (v5 < 772) {
            v3 = a1->f0x1ca0_64;
            v4 = 0;
        } else if (v5 == 65536) {
            v3 = a1->f0x1ca0_64;
            v4 = 0;
        } else if (a1->f0x398_64 == 0) {
            v3 = a1->f0x1ca0_64;
            v4 = 0;
        } else {
            v3 = a1->f0x3a8_64;
            v4 = 1;
        }
    }
    if (v3 == 0) {
        return 0;
    }
    v6 = 0;
    do {
        if (v4 == 0) {
            v7 = *(uint64_u *)(a1->f0x1c98_64 + (v6 << 3));
        } else {
            v8 = *(uint16_u *)(a1->f0x398_64 + (v6 << 1));
            v9 = *(uint64_u *)(a1->f0x9a0_64 + 1544);
            v10 = 0;
            while (*(uint16_u *)(v9 + 8) != v8) {
                v10 = v10 + 1;
                if (v10 >= 28) {
                    v7 = 0;
                    goto L_b18;
                }
                v9 = v9 + 40;
            }
            v7 = *(uint32_u *)(v9 + 36) == 0 ? 0 : v9;
        }
    L_b18:
        if (v7 != 0 && (uint32_t)v1 == *(uint32_u *)(v7 + 28)) {
            return 1;
        }
        v6 = v6 + 1;
    } while (v6 < v3);
    return 0;
}

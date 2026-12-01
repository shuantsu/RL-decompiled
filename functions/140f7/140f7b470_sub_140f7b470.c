/* sub_140f7b470 @ 0x140f7b470
 * 487 bytes, 44 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7b54c sub_140e9e3e0
 *   0x140f7b59f char std::ctype<char>::tolower(char) const (import)
 *   0x140f7b5b8 sub_140e9ea40
 *   0x140f7b652 sub_140f7b470
 * structure: 24 ifs, 1 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f7b470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7b470_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64; /* struct s_140f7b470_3 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140e9ea40_2 * */
    uint64_t f0x28_64; /* struct s_140f7b470_3 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_140f7b470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b470_3) == 64, "");

struct s_140f7b470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_140f7b470_3 * */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    uint64_t f0xd0_64; /* struct s_140f7b470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b470_0) == 216, "");

struct s_140f7b470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b470_32) == 16, "");

struct s_140e9ea40_2; /* likely: accessed elsewhere (types.h) */

struct s_140f7b470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b470_33) == 16, "");

// 0x140f7b470 sub_140f7b470 (487 bytes)
// likely: the result (heuristic)
void *sub_140f7b470(struct s_140f7b470_0 *a1, void *a2, void *a3, struct s_140f7b470_3 *a4)
{
    uint32_t v1, v9, v12, v14;
    void *v2, *v10;
    struct s_140f7b470_3 *v3;
    bool v4;
    uint8_t v5;
    uint64_t v6, v11, v13;
    struct s_140e9ea40_2 *v7;
    struct s_140f7b470_33 *v8;

    if (a4 == NULL) {
        a4 = (struct s_140f7b470_3 *)a1->f0xb0_64;
    }
    if (a2 == a3) {
        return a2;
    }
    for (;;) {
        if (a4 == NULL) {
            return a2;
        }
        v1 = a4->f0x8_32;
        if (v1 > 21) {
            return a2;
        }
        switch ((int64_t)(int32_t)v1) {
        case 0: case 4: case 5: case 10: case 11: case 15: case 17: case 18: case 19:
            return a2;
        case 1: case 8: case 9: case 13: case 14: case 20:
            a4 = (struct s_140f7b470_3 *)a4->f0x10_64;
            break;
        case 2:
            if (*(uint8_t *)(a2 - 1) == 10) {
                return a2;
            }
            while (*(uint8_t *)a2 != 10) {
                a2 = a2 + 1;
                if (a2 == a3) break;
            }
            if (a2 == a3) {
                return a2;
            }
            a2 = a2 + 1;
            return a2;
        case 3:
            do {
                if (*(uint8_t *)a2 == 10) {
                    return a2;
                }
                a2 = a2 + 1;
            } while (a2 != a3);
            return a2;
        case 6:
            for (;;) {
                v2 = a2 + 1;
                v3 = (struct s_140f7b470_3 *)a4->f0x28_64;
                v4 = sub_140e9e3e0(a2, v2, v3, (void *)v3 + 1, a1->f0xd0_64, a1->f0xb8_32) != (uint64_t)a2;
                if (v4 || v2 == a3) {
                    break;
                } else {
                    a2 = v2;
                }
            }
            a2 = v4 ? a2 : v2;
            return a2;
        case 7:
            v5 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5384943212) + 0x140000000;
            do {
                v6 = *(uint8_t *)a2;
                if ((a1->f0xb8_32 & 0x100) != 0) {
                    v6 = (uint8_t)std__ctype_char__tolower_char_const(*(uint64_u *)(a1->f0xd0_64 + 8), v6) /* likely */;
                    v5 = __clobbered_rcx;
                }
                v7 = (struct s_140e9ea40_2 *)a4->f0x20_64;
                if (v7 != NULL) {
                    if (sub_140e9ea40(a2, a2 + 1, v7) != (uint64_t)a2) {
                        v5 = 1;
                        goto L_b38;
                    }
                    v5 = __clobbered_rcx;
                }
                v8 = (struct s_140f7b470_33 *)a4->f0x38_64;
                if (v8 != NULL) {
                    v9 = v8->f0x4_32;
                    if (v9 != 0) {
                        v10 = (void *)v8->f0x8_64;
                        v11 = 0;
                        do {
                            if (*(uint8_t *)(v10 + v11) <= (uint8_t)v6 && (uint8_t)v6 <= *(uint8_t *)(v10 + (uint32_t)(v11 + 1))) {
                                v5 = 1;
                                goto L_b38;
                            }
                            v12 = (uint32_t)v11 + 2;
                            v11 = v12;
                        } while (v12 < v9);
                    }
                }
                v13 = a4->f0x28_64;
                if (v13 == 0) {
                    v5 = 0;
                } else {
                    v14 = (uint32_t)(uint8_t)v6 & 7;
                    if ((*(uint8_t *)(((uint64_t)(uint8_t)v6 >> 3) + v13) & (uint8_t)shl32(1, (uint8_t)v14)) == 0) {
                        v5 = 0;
                    } else {
                        v5 = 1;
                    }
                }
            L_b38:
                if (v5 != (a4->f0xc_8 & 1)) {
                    return a2;
                }
                a2 = a2 + 1;
            } while (a2 != a3);
            return a2;
        case 12: case 21:
            a4 = NULL;
            break;
        case 16:
            while (a4 != NULL) {
                a3 = (void *)sub_140f7b470(a1, a2, a3, a4->f0x10_64) /* likely */;
                if (a2 == a3) break;
                a4 = (struct s_140f7b470_3 *)a4->f0x28_64;
            }
            a2 = a3;
            return a2;
        default:
            __unreachable();
        }
    }
}

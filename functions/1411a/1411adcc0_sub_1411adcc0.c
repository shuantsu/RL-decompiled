/* sub_1411adcc0 @ 0x1411adcc0
 * 460 bytes, 35 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411adcd5 __chkstk
 *   0x1411adcfb sub_1411a6cb0
 *   0x1411addfa sub_1411accb0
 *   0x1411ade5e sub_1411a5750
 *   0x1411ade77 sub_1411accb0
 * structure: 22 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59ec0 g_141f59ec0 addr|arg
 *   0x141f59ee8 g_141f59ee8 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_1411adcc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411adcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411adcc0_34 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[676];
    uint64_t f0x2e0_64; /* struct s_1411adcc0_33 * */
    uint8_t _pad_0x2e8[1448];
    uint64_t f0x890_64; /* pointer */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411adcc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adcc0_0) == 2472, "");

struct s_1411adcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adcc0_32) == 8, "");

struct s_1411adcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adcc0_33) == 36, "");

struct s_1411adcc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411adcc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adcc0_34) == 200, "");

struct s_1411adcc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adcc0_35) == 97, "");

struct s_1411adcc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411adcc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adcc0_36) == 1552, "");

struct s_1411adcc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adcc0_37) == 40, "");

// 0x1411adcc0 sub_1411adcc0 (460 bytes)
// likely: the result (heuristic)
void *sub_1411adcc0(struct s_1411adcc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v14;
    struct s_1411adcc0_32 *v3;
    uint32_t v4, v6, v9;
    void *v5, *v8;
    int64_t v7, v10;
    struct s_1411adcc0_36 *v11;
    uint16_t v12;
    struct s_1411adcc0_37 *v13;

    __chkstk();
    if (a2 != -1) {
        v1 = a2;
    } else if (a1->f0x38_32 == 0) {
        v2 = a1->f0x890_64;
        v1 = (int64_t)(*(uint64_u *)v2 - v2 - 32) / 40;
    } else {
        v1 = 0;
        for (;;) {
            v3 = (struct s_1411adcc0_32 *)sub_1411a6cb0(v1);
            if (v3 == NULL) goto continue_1411add14;
            v4 = *(uint32_u *)(a1->f0x2e0_64 + 32);
            if ((v3->f0x4_32 & v4) != 0) break;
        continue_1411add14:
            v1 = v1 + 1;
            if (v1 >= 9) {
                return NULL;
            }
        }
        if ((uint32_t)v1 != 4) {
            if ((uint32_t)v1 == 5) {
                v5 = (void *)(a1->f0x890_64 + 280);
                v6 = 6;
                v7 = 6;
                while (*(uint64_u *)v5 == 0) {
                    v7 = v7 - 1;
                    if (v7 <= 4) goto L_b22;
                    v5 = v5 - 40;
                    v6 = v6 - 1;
                }
                v1 = v6;
            }
        } else {
            if (v4 == 32) goto L_b22;
            v8 = (void *)(a1->f0x890_64 + 280);
            v9 = 6;
            v10 = 6;
            while (*(uint64_u *)v8 == 0) {
                v10 = v10 - 1;
                if (v10 <= 3) goto L_b22;
                v8 = v8 - 40;
                v9 = v9 - 1;
            }
            v1 = v9;
        }
    }
    if ((uint32_t)v1 > 8) {
        return NULL;
    }
L_b22:
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) == 0) {
        if ((uint32_t)v1 == 0) {
            if ((uint32_t)sub_1411accb0(a1, 0x5000b, &g_141f59ec0) == 0) {
                return NULL;
            }
            return (void *)&g_141f59ec0;
        }
    }
    v11 = (struct s_1411adcc0_36 *)a1->f0x9a0_64;
    v12 = *(uint16_u *)(g_141f59ee8 + ((int64_t)(int32_t)v1 << 1));
    v13 = (struct s_1411adcc0_37 *)v11->f0x608_64;
    v14 = 0;
    while (v13->f0x8_16 != v12) {
        v14 = v14 + 1;
        if (v14 >= 28) {
            return NULL;
        }
        v13 = (void *)v13 + 40;
    }
    if (v13->f0x24_32 == 0) {
        return NULL;
    }
    if (v13->f0xc_32 != 0) {
        if (sub_1411a5750(v11, (uint8_t)v13->f0x10_32) == 0) {
            return NULL;
        }
    }
    if ((uint32_t)sub_1411accb0(a1, 0x5000b, v13) == 0) {
        return NULL;
    }
    return (void *)v13;
}

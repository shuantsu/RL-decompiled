/* sub_1411aef40 @ 0x1411aef40
 * 603 bytes, 45 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aef61 __chkstk
 *   0x1411af14c sub_1411afeb0
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59a1c g_141f59a1c addr
 *   0x141f59a1e g_141f59a1e addr
 * interface:
 *   signature: i32@rax sub_1411aef40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411aef40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[676];
    uint64_t f0x2e0_64; /* struct s_1411aef40_33 * */
    uint8_t _pad_0x2e8[1448];
    uint64_t f0x890_64; /* struct s_1411aef40_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411aef40_34 * */
    uint8_t _pad_0x9a8[56];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[212];
    uint64_t f0xab8_64;
    uint64_t f0xac0_64; /* pointer */
    uint64_t f0xac8_64;
    uint64_t f0xad0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aef40_0) == 2776, "");

struct s_1411aef40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aef40_32) == 32, "");

struct s_1411aef40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aef40_33) == 28, "");

struct s_1411aef40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aef40_34) == 656, "");

// 0x1411aef40 sub_1411aef40 (603 bytes)
// likely: the result (heuristic)
int32_t sub_1411aef40(struct s_1411aef40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v10, v12;
    struct s_1411aef40_32 *v3;
    uint64_t v5, v7, v13, v15;
    void *v6, *v8;
    struct s_1411aef40_34 *v9, *v11;
    uint16_t v14;

    __chkstk();
    if (a1->f0x38_32 == 0) {
        return 0;
    }
    if ((uint32_t)a2 != -2) {
        v1 = a2;
    } else {
        if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) != 0) {
            v2 = *(uint32_u *)(a1->f0x2e0_64 + 24);
            if (v2 == 0x300c02b) {
                return a2 + 25;
            }
            if (v2 != 0x300c02c) {
                return 0;
            }
            return 24;
        }
        a2 = 0;
        v1 = 0;
    }
    v3 = (struct s_1411aef40_32 *)a1->f0x890_64;
    if ((a1->f0x9e0_32 >> 22) & 1) {
        v4 = v3->f0x1c_32 & 0x30000;
        if (v4 == 0x10000) {
            v5 = 1;
            v6 = (void *)&g_141f59a1c;
            v7 = a1->f0xac8_64;
            v8 = (void *)a1->f0xad0_64;
        } else if (v4 == 0x20000) {
            v5 = 1;
            v6 = (void *)&g_141f59a1e;
            v7 = a1->f0xac8_64;
            v8 = (void *)a1->f0xad0_64;
        } else if (v4 == 0x30000) {
            v5 = 2;
            v6 = (void *)&g_141f59a1c;
            v7 = a1->f0xac8_64;
            v8 = (void *)a1->f0xad0_64;
        } else {
            v6 = (void *)a1->f0xac0_64;
            if (v6 != NULL) {
                v5 = a1->f0xab8_64;
                v7 = a1->f0xac8_64;
                v8 = (void *)a1->f0xad0_64;
            } else {
                v9 = (struct s_1411aef40_34 *)a1->f0x9a0_64;
                v5 = v9->f0x288_64;
                v6 = (void *)v9->f0x280_64;
                v7 = a1->f0xac8_64;
                v8 = (void *)a1->f0xad0_64;
            }
        }
    } else {
        v6 = (void *)a1->f0xad0_64;
        v5 = a1->f0xac8_64;
        v10 = v3->f0x1c_32 & 0x30000;
        if (v10 == 0x10000) {
            v7 = 1;
            v8 = (void *)&g_141f59a1c;
        } else if (v10 == 0x20000) {
            v7 = 1;
            v8 = (void *)&g_141f59a1e;
        } else if (v10 == 0x30000) {
            v7 = 2;
            v8 = (void *)&g_141f59a1c;
        } else {
            v8 = (void *)a1->f0xac0_64;
            if (v8 != NULL) {
                v7 = a1->f0xab8_64;
            } else {
                v11 = (struct s_1411aef40_34 *)a1->f0x9a0_64;
                v7 = v11->f0x288_64;
                v8 = (void *)v11->f0x280_64;
            }
        }
    }
    if (v5 == 0) {
        v12 = 0;
        if ((uint32_t)a2 == -1) {
            return (uint32_t)(uint16_t)v12;
        }
        return 0;
    }
    v13 = 0;
    v12 = 0;
    do {
        v14 = *(uint16_u *)(v6 + (v13 << 1));
        if (v7 == 0) goto continue_b40;
        v15 = 0;
        while (*(uint16_u *)(v8 + (v15 << 1)) != v14) {
            v15 = v15 + 1;
            if (v15 >= v7) goto continue_b40;
        }
        if ((uint32_t)sub_1411afeb0(a1, v14, 0x20005) == 0) {
            a2 = v1;
        } else {
            if (v1 == v12) {
                return (uint32_t)v14;
            }
            v12 = v12 + 1;
            a2 = v1;
        }
    continue_b40:
        v13 = v13 + 1;
    } while (v13 < v5);
    if ((uint32_t)a2 == -1) {
        return (uint32_t)(uint16_t)v12;
    }
    return 0;
}

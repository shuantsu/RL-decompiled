/* sub_14149ee70 @ 0x14149ee70
 * 581 bytes, 48 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149ee8c sub_14149f2a0
 *   0x14149ef0c sub_14149d6b0
 *   0x14149ef76 sub_14149d6b0
 *   0x14149ef7e sub_14149f2a0
 *   0x14149efa3 sub_14149f2a0
 *   0x14149f008 sub_14149d6b0
 *   0x14149f058 sub_14149d6b0
 *   0x14149f075 sub_14149f2a0
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ad40 g_14200ad40 read|addr|indexed 2
 * interface:
 *   signature: void sub_14149ee70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149ee70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ee70_0) == 45, "");

// 0x14149ee70 sub_14149ee70 (581 bytes)
// likely: that there is no result (heuristic)
void sub_14149ee70(struct s_14149ee70_0 *a1)
{
    uint32_t v1, v3, v6, v9, v15;
    uint16_t v2;
    uint8_t v4, v7, v10, v13;
    uint64_t v5, v8, v11, v12, v14;

    if (a1->f0x8_32 == 7) {
        sub_14149f2a0(a1);
        while (a1->f0x10_64 < a1->f0x20_64) {
            v1 = a1->f0x28_32;
            v2 = *(uint16_u *)(g_14200ad40 + ((uint64_t)(uint16_t)v1 >> 8 << 1));
            if (v2 == 0 || (v2 != 1 && (v3 = (uint16_t)v1, !(((uint32_t)*(uint16_u *)(g_14200ad40 + ((uint64_t)(((v3 >> 4) & 0xf) + v2) << 1)) >> (v3 & 0xf)) & 1))) || v1 == 61) break;
            v4 = a1->f0x2c_8;
            v5 = a1->f0x18_64;
            a1->f0x10_64 = v5;
            if (v4 == 0 || *(uint16_u *)v5 != 38) {
                if (v5 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v5;
                    a1->f0x18_64 = v5 + 2;
                }
            } else {
                sub_14149d6b0((void *)a1 + 16);
            }
        }
        if (a1->f0x10_64 >= a1->f0x20_64) {
            a1->f0x8_32 = 1;
            return;
        }
        v6 = a1->f0x28_32;
        if (v6 != 61) {
            if (v6 == 47 || v6 == 62) {
                a1->f0x8_32 = 9;
            } else {
                a1->f0x8_32 = 1;
            }
        } else {
            v7 = a1->f0x2c_8;
            v8 = a1->f0x18_64;
            a1->f0x10_64 = v8;
            if (v7 == 0 || *(uint16_u *)v8 != 38) {
                if (v8 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v8;
                    a1->f0x18_64 = v8 + 2;
                }
                sub_14149f2a0(a1);
                a1->f0x8_32 = 8;
            } else {
                sub_14149d6b0((void *)a1 + 16);
                sub_14149f2a0(a1);
                a1->f0x8_32 = 8;
            }
        }
    }
    if (a1->f0x8_32 != 8) {
        return;
    }
    v9 = a1->f0x28_32;
    if (v9 != 34) {
        if (v9 != 39) {
            a1->f0x8_32 = 1;
            return;
        }
    }
    do {
        v10 = a1->f0x2c_8;
        v11 = a1->f0x18_64;
        a1->f0x10_64 = v11;
        if (v10 == 0 || *(uint16_u *)v11 != 38) {
            if (v11 < a1->f0x20_64) {
                a1->f0x28_32 = *(uint16_u *)v11;
                a1->f0x18_64 = v11 + 2;
            }
        } else {
            sub_14149d6b0((void *)a1 + 16);
        }
        v12 = a1->f0x20_64;
        if (a1->f0x10_64 >= v12) {
            a1->f0x8_32 = 1;
            return;
        }
    } while (a1->f0x28_32 != v9);
    if (a1->f0x10_64 >= v12) {
        a1->f0x8_32 = 1;
        return;
    }
    v13 = a1->f0x2c_8;
    v14 = a1->f0x18_64;
    a1->f0x10_64 = v14;
    if (v13 == 0 || *(uint16_u *)v14 != 38) {
        if (v14 < v12) {
            a1->f0x28_32 = *(uint16_u *)v14;
            a1->f0x18_64 = v14 + 2;
        }
    } else {
        sub_14149d6b0((void *)a1 + 16);
    }
    sub_14149f2a0(a1);
    v15 = a1->f0x28_32;
    if (v15 != 62 && v15 != 47) {
        a1->f0x8_32 = 7;
        return;
    }
    a1->f0x8_32 = 9;
    return;
}

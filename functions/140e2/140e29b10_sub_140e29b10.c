/* sub_140e29b10 @ 0x140e29b10
 * 493 bytes, 29 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e29b66 (indirect)
 *   0x140e29ba2 sub_140324c10
 *   0x140e29be8 (indirect)
 *   0x140e29c2d sub_140324c10
 *   0x140e29c62 sub_140324c10
 *   0x140e29c8a sub_1402dae00
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e29b10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68f20; /* likely: a class, its layout is in types.h; fields used here: f0x230_64, f0x238_32, f0x23c_32, f0x240_64, f0x248_32, f0x24c_32, f0x250_64, f0x258_32, f0x25c_32, f0x278_32, f0x27c_32, f0x280_64, f0x290_64, f0x298_32 */

struct s_140e29b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29b10_32) == 136, "");

struct s_140e29b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29b10_33) == 136, "");

// 0x140e29b10 sub_140e29b10 (493 bytes)
// likely: that there is no result (heuristic)
void sub_140e29b10(struct class_141e68f20 *a1)
{
    int32_t v1, v6, v12, v13, v14, v16, v17;
    int64_t v2, v7;
    struct s_140e29b10_32 *v3;
    void *v4, *v9;
    uint64_t v5, v10, v11, v15;
    struct s_140e29b10_33 *v8;

    v1 = a1->f0x238_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(a1->f0x230_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b5;
            if ((v3->f0x78_8 & 0x40) != 0) {
                v4 = (void *)v3->f0x70_64;
                VCALL(v4, 2)(v4, (void *)v3 + 96, v3->f0x80_64) /* likely */;
            }
            *(uint128_u *)((void *)v3 + 96) = 0;
            *(uint128_u *)&v3->f0x70_64 = 0;
            *(uint128_u *)&v3->f0x80_64 = 0;
        continue_b5:
            v2 = v2 - 1;
        } while (v2 > -1);
    }
    a1->f0x238_32 = 0;
    if (a1->f0x23c_32 != 0) {
        a1->f0x23c_32 = 0;
        v5 = a1->f0x230_64;
        if (v5 != 0) {
            a1->f0x230_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    v6 = a1->f0x238_32 - 1;
    if (v6 >= 0) {
        v7 = v6;
        do {
            v8 = *(ptr_u *)(a1->f0x240_64 + (v7 << 3));
            if (v8 == NULL) goto continue_b15;
            if ((v8->f0x78_8 & 0x40) != 0) {
                v9 = (void *)v8->f0x70_64;
                VCALL(v9, 2)(v9, (void *)v8 + 96, v8->f0x80_64) /* likely */;
            }
            *(uint128_u *)((void *)v8 + 96) = 0;
            *(uint128_u *)&v8->f0x70_64 = 0;
            *(uint128_u *)&v8->f0x80_64 = 0;
        continue_b15:
            v7 = v7 - 1;
        } while (v7 > -1);
    }
    a1->f0x248_32 = 0;
    if (a1->f0x24c_32 != 0) {
        a1->f0x24c_32 = 0;
        v10 = a1->f0x240_64;
        if (v10 != 0) {
            a1->f0x240_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    a1->f0x258_32 = 0;
    if (a1->f0x25c_32 != 0) {
        a1->f0x25c_32 = 0;
        v11 = a1->f0x250_64;
        if (v11 != 0) {
            a1->f0x250_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    a1->f0x280_64 = 0;
    a1->f0x278_32 = 0;
    if (a1->f0x27c_32 != 0) {
        a1->f0x27c_32 = 0;
        sub_1402dae00((void *)a1 + 608, 0);
    }
    v12 = a1->f0x298_32;
    if (v12 != 0) {
        if (v12 >= 1) {
            v13 = v12;
            v14 = 0;
            do {
                v15 = a1->f0x290_64;
                *(uint32_u *)(((v15 == 0 ? (uint64_t)a1 + 648 : 0) | v15) + ((((int64_t)v13 - 1) & v14) << 2)) = 0xffffffff;
                v16 = v14 + 1;
                v17 = a1->f0x298_32;
                v13 = v17;
                v14 = v16;
            } while (v14 < v13);
        }
    }
    return;
}

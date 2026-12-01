/* sub_140f6fc40 @ 0x140f6fc40
 * 585 bytes, 20 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6fc4d sub_140f52c10
 *   0x140f6fc57 sub_1403378d0
 *   0x140f6fc5f sub_140f002b0
 *   0x140f6fca9 sub_140f0cb10
 *   0x140f6fcba sub_140f4a310
 *   0x140f6fcfb memcmp (import)
 *   0x140f6fdce sub_140ee3240
 *   0x140f6fdf0 sub_140e9caf0
 *   0x140f6fe03 sub_140e9c8d0
 *   0x140f6fe0d sub_140eec7f0
 *   0x140f6fe2b sub_1402d7bd0
 *   0x140f6fe4d sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f6fc40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6fc40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fc40_1) == 112, "");

struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6fc40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fc40_32) == 133, "");

struct s_140f6fc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[116];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fc40_33) == 176, "");

struct s_140f6fc40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6fc40_35 * */
    uint8_t _pad_0x58[2020];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fc40_34) == 2112, "");

struct s_140f6fc40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6fc40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fc40_35) == 136, "");

// 0x140f6fc40 sub_140f6fc40 (585 bytes)
// likely: that there is no result (heuristic)
void sub_140f6fc40(struct class_141ef04f0 *this, struct s_140f6fc40_1 *a2)
{
    struct s_140f6fc40_33 *v1;
    uint64_t v2, v4, v13, v17, v18;
    struct s_140f6fc40_34 *v3;
    struct s_140f6fc40_35 *v5;
    void *v6;
    uint16_t v7, v12;
    uint32_t v8, v9, v11;
    uint128_t v10;
    int32_t v14, v15, v16;
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1403378d0(sub_140f52c10(), 0);
    if ((*(uint8_t *)(sub_140f002b0() + 132) & 1) == 0) {
        return;
    }
    v1 = (struct s_140f6fc40_33 *)this->f0x78_64;
    v2 = (int64_t)(int32_t)this->f0x80_32 * 192 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_140f6fc40_34 *)sub_140f0cb10(v1->f0x10_64);
        if (v3 == NULL) goto continue_b15;
        v4 = sub_140f4a310();
        if (v4 != 0) {
            v5 = (struct s_140f6fc40_35 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b15;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140f6fc40_35 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b15;
            }
        }
        v6 = (void *)v3 + 2076;
        if ((uint32_t)memcmp(v6, (void *)v1 + 140, 36) /* likely */ == 0) goto continue_b15;
        *(uint128_u *)&v1->f0x8c_32 = *(uint128_u *)v6;
        *(uint128_u *)&v1->f0x9c_32 = *(uint128_u *)((void *)v3 + 2092);
        v1->f0xac_32 = v3->f0x83c_32;
        v7 = v1->f0xa8_32;
        v8 = v1->f0xa4_32;
        v9 = v1->f0xa0_32;
        v10 = v1->f0x8c_32;
        shadow_2 = v1->f0x8_16;
        sub_140ee3240(&shadow_3, a2, &shadow_2, v10, v1->f0x90_32, v1->f0x94_32, v1->f0x98_32, v1->f0x9c_32, v9, v8, (uint8_t)v7 & 1, (uint8_t)(v7 >> 1) & 1, (uint8_t)(v7 >> 2) & 1);
        v11 = shadow_3;
        a2->f0x46_8 = 1;
        v12 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, v11);
        sub_140e9c8d0(a2, 4, 18, 0);
        v13 = sub_140eec7f0(a2, v12);
        v14 = a2->f0x68_32;
        v15 = a2->f0x6c_32;
        v16 = v14 + 1;
        a2->f0x68_32 = v16;
        if (v16 > v15) {
            v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 4);
            a2->f0x6c_32 = v17;
            v18 = a2->f0x60_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a2->f0x60_64 = sub_140324c10(v18, (uint32_t)(v17 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v14 << 2)) = v13;
    continue_b15:
        v1 = (void *)v1 + 192;
    } while ((uint64_t)v1 != v2);
    return;
}

/* sub_140ebce10 @ 0x140ebce10
 * 853 bytes, 40 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebcf06 sub_140f0cb10
 *   0x140ebcf17 sub_140f0cb10
 *   0x140ebcf49 sub_1402d7bd0
 *   0x140ebcf6d sub_140324c10
 *   0x140ebcfaf sub_140ebb730
 *   0x140ebcfed sub_140f6f500
 *   0x140ebd003 sub_140f77710
 *   0x140ebd028 sub_1402d7bd0
 *   0x140ebd04f sub_140324c10
 *   0x140ebd0d0 sub_1402d3fe0
 *   0x140ebd0f3 sub_140b67400
 *   0x140ebd11c sub_1403963c0
 *   0x140ebd131 sub_140324820
 * structure: 23 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ef0500 u"Flatbuffers add player PlayerID=%s ActorID=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140ebce10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f77710_0; /* likely: accessed elsewhere (types.h) */

struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x78_64, f0x80_32, f0x84_32, f0xa0_64, f0xa8_32, f0xac_32 */

struct s_140ebce10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140ebce10_33 * */
    uint8_t _pad_0x138[520];
    uint64_t f0x340_64; /* pointer */
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_32) == 844, "");

struct s_140ebce10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_140ebce10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_33) == 1496, "");

struct s_140ebce10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_34) == 708, "");

struct s_140ebce10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[64];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[32];
    uint64_t f0x320_64;
    uint8_t _pad_0x328[16];
    uint8_t f0x338_8;
    uint8_t f0x339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_35) == 826, "");

struct s_140ebce10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_36) == 202, "");

struct s_140ebce10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_37) == 12, "");

struct s_140ebce10_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_38) == 12, "");

struct s_140ebce10_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebce10_39) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ebce10 sub_140ebce10 (853 bytes)
// likely: the result (heuristic)
uint64_t sub_140ebce10(struct class_141ef04f0 *this, struct s_140f77710_0 *a2)
{
    struct s_140ebce10_34 *v1;
    void *v2, *v3, *v5, *v9, *v29;
    struct s_140ebce10_35 *v4;
    uint64_t v6, v8, v14, v15, v18, v24, v25, v26, v27, v28, v32, v33;
    struct s_140ebce10_32 *v7;
    int64_t v10;
    int32_t v11, v12, v13, v21, v22, v23;
    struct s_140ebce10_37 *v16;
    struct s_140ebce10_38 *v17;
    uint16_t v19;
    uint32_t v20, v30;
    struct s_140ebce10_39 *v31;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 304) + 1488);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1->f0x2b8_64;
    v1 = (struct s_140ebce10_34 *)(uint64_t)(int32_t)v1->f0x2c0_32;
    v3 = v2 + ((uint64_t)v1 << 3);
    if (v2 == v3) {
        return (uint64_t)v1;
    }
    do {
        v4 = *(ptr_u *)v2;
        v5 = (void *)this->f0x78_64;
        v1 = (struct s_140ebce10_34 *)(uint64_t)(int32_t)this->f0x80_32;
        v6 = (uint64_t)v1 * 192 + (uint64_t)v5;
        while ((uint64_t)v5 != v6) {
            if (*(uint64_u *)(v5 + 16) == (uint64_t)v4) goto continue_b38;
            v5 = v5 + 192;
        }
        if (v4 == NULL || v4->f0x2b0_64 == 0) goto continue_b38;
        v7 = (struct s_140ebce10_32 *)this->f0x20_64;
        v1 = (struct s_140ebce10_34 *)v7->f0x340_64;
        v8 = (uint64_t)v1 + ((int64_t)(int32_t)v7->f0x348_32 << 3);
        if ((uint64_t)v1 >= v8) goto continue_b38;
        v9 = (void *)v1;
        while (*(uint64_u *)v9 != (uint64_t)v4) {
            v9 = v9 + 8;
            if ((uint64_t)v9 >= v8) {
                v1 = (struct s_140ebce10_34 *)v9;
                goto continue_b38;
            }
        }
        v10 = (uint64_t)v9 - (uint64_t)v1;
        if ((uint32_t)((uint64_t)v10 >> 3) == -1) {
            v1 = (struct s_140ebce10_34 *)(uint64_t)(v10 >> 3);
            goto continue_b38;
        }
        v1 = (struct s_140ebce10_34 *)sub_140f0cb10(v4);
        if (v1 == NULL) goto continue_b38;
        v1 = (struct s_140ebce10_34 *)sub_140f0cb10(v4);
        if (*(uint8_t *)((void *)v1 + 201) != 9) goto continue_b38;
        v11 = this->f0x80_32;
        v12 = v11 + 1;
        this->f0x80_32 = v12;
        v13 = this->f0x84_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 192);
            this->f0x84_32 = v14;
            v15 = this->f0x78_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                this->f0x78_64 = sub_140324c10(v15, (uint32_t)(v14 * 3) << 6, 8) /* likely */;
            }
        }
        v16 = (struct s_140ebce10_37 *)((int64_t)v11 * 192 + this->f0x78_64);
        if (v16 != NULL) {
            v17 = (struct s_140ebce10_38 *)this->f0x10_64;
            v18 = ((int64_t)(int32_t)this->f0x18_32 << 4) + (uint64_t)v17;
            while ((uint64_t)v17 != v18) {
                if (v17->f0x0_64 == (uint64_t)v4) {
                    v19 = v17->f0xa_16;
                    goto L_b26;
                }
                v17 = (void *)v17 + 16;
            }
            v19 = 0;
        L_b26:
            v20 = (uint16_t)sub_140ebb730(this, v4);
            *(ptr_u *)v16 = v4;
            v16->f0x8_32 = v20;
            *(ptr_u *)((void *)v16 + 16) = v4;
            *(uint16_u *)((void *)v16 + 24) = v19;
            *(uint32_u *)((void *)v16 + 28) = 0;
            *(uint8_t *)((void *)v16 + 32) = 0;
            *(uint128_u *)((void *)v16 + 112) = 0;
            *(uint64_u *)((void *)v16 + 128) = 0;
            *(uint32_u *)((void *)v16 + 136) = 0;
            *(uint128_u *)((void *)v16 + 176) = 0;
            sub_140f6f500(v16);
        }
        sub_140f77710(a2, v16);
        v21 = this->f0xa8_32;
        v22 = v21 + 1;
        this->f0xa8_32 = v22;
        v23 = this->f0xac_32;
        if (v22 > v23) {
            v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 80);
            this->f0xac_32 = v24;
            v25 = this->f0xa0_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                this->f0xa0_64 = sub_140324c10(v25, (uint32_t)(v24 * 5) << 4, 8) /* likely */;
            }
        }
        v26 = (int64_t)v21 * 80;
        v27 = v26 + this->f0xa0_64;
        *(uint128_u *)v27 = 0;
        *(uint128_u *)(v27 + 16) = 0;
        *(uint128_u *)(v27 + 32) = 0;
        *(uint128_u *)(v27 + 48) = 0;
        *(uint128_u *)(v27 + 64) = 0;
        v28 = this->f0xa0_64 + v26;
        *(uint32_u *)v28 = v16->f0x8_32;
        v29 = (void *)(v28 + 8);
        *(uint64_u *)v29 = v4->f0x2f8_64;
        *(uint128_u *)(v28 + 16) = *(uint128_u *)((void *)v4 + 768);
        *(uint128_u *)(v28 + 32) = *(uint128_u *)((void *)v4 + 784);
        *(uint64_u *)(v28 + 48) = v4->f0x320_64;
        sub_1402d3fe0(v28 + 56, (void *)v4 + 808);
        *(uint8_t *)(v28 + 72) = v4->f0x338_8;
        *(uint8_t *)(v28 + 73) = v4->f0x339_8;
        v30 = *(uint32_u *)v28;
        v31 = (struct s_140ebce10_39 *)sub_140b67400(v29, &local_38);
        if (v31->f0x8_32 == 0) {
            v32 = (uint64_t)&g_141a682c0;
        } else {
            v32 = v31->f0x0_64;
        }
        v1 = (struct s_140ebce10_34 *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Flatbuffers add player PlayerID=%s ActorID=%d", v32, v30) /* likely */;
        local_30 = 0;
        v33 = local_38;
        if (v33 != 0) {
            v1 = (struct s_140ebce10_34 *)sub_140324820(v33) /* likely */;
            local_38 = 0;
        }
    continue_b38:
        v2 = v2 + 8;
    } while (v2 != v3);
    return (uint64_t)v1;
}

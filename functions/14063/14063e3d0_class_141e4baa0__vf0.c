/* class_141e4baa0::vf0 @ 0x14063e3d0
 * name: class_141e4baa0::vf0 (vtable); C name class_141e4baa0__vf0
 * 424 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e4baa0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e4baa0 vtable_141e4baa0 [code]
 * interface:
 *   signature: void class_141e4baa0__vf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063e3d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e3d0_1) == 448, "");

struct s_14063e3d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[52];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e3d0_2) == 156, "");

struct s_14063e3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e3d0_32) == 132, "");

struct s_14063e3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint8_t _pad_0x1a8[56];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e3d0_33) == 492, "");

// 0x14063e3d0 class_141e4baa0__vf0 (424 bytes)
// likely: that there is no result (heuristic)
void class_141e4baa0__vf0(uint64_t a1, struct s_14063e3d0_1 *a2, struct s_14063e3d0_2 *a3, void *a4)
{
    uint32_t v1, v5, v10, v11, v12, v13, v14, v15, v16, v18, v22;
    uint64_t v2, v17;
    struct s_14063e3d0_32 *v3;
    int32_t v4, v9, v20;
    void *v6, *v19, *v21;
    int64_t v7;
    struct s_14063e3d0_33 *v8;

    if (a2->f0x1bc_32 != 0) {
        if ((int32_t)a3->f0x60_32 < 1) {
            v1 = 0xffffffff;
        } else {
            a3->f0x98_32 = a3->f0x98_32 | 0x80;
            v1 = a3->f0x20_32;
        }
        *(uint32_u *)a4 = v1;
        return;
    }
    v2 = a3->f0x0_64;
    v3 = *(ptr_u *)&g_1424ffc98;
    v4 = v3->f0x80_32;
    if (v4 < 1) {
        v5 = 0xffffffff;
        *(uint32_u *)a4 = v5;
        return;
    }
    v6 = (void *)v3->f0x78_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)v6;
        v9 = v8->f0x1e8_32;
        if (v9 == 0) goto continue_14063e53a;
        v10 = (0x9e3779b9 - (uint32_t)v2) ^ ((uint32_t)v2 << 8);
        v11 = -(uint32_t)(v10 + v2) ^ (v10 >> 13);
        v12 = ((uint32_t)v2 - v11 - v10) ^ (v11 >> 12);
        v13 = (v10 - v12 - v11) ^ (v12 << 16);
        v14 = (v11 - v12 - v13) ^ (v13 >> 5);
        v15 = (v12 - v14 - v13) ^ (v14 >> 3);
        v16 = (v15 << 10) ^ (v13 - v15 - v14);
        v17 = v8->f0x1e0_64;
        v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)v8 + 472 : 0) | v17) + ((((int32_t)(v14 - v16 - v15) ^ ((uint64_t)v16 >> 15)) & ((int64_t)v9 - 1)) << 2));
        if (v18 == -1) goto continue_14063e53a;
        v19 = (void *)v8->f0x1a0_64;
        v20 = v18;
        for (;;) {
            v21 = v19 + (int64_t)v20 * 24;
            if (*(uint64_u *)v21 != v2) goto continue_14063e521;
            if ((v21 == NULL ? 0 : (uint64_t)v21 + 8) == 0) goto continue_14063e53a;
            v5 = a3->f0x20_32;
            break;
        continue_14063e521:
            v22 = *(uint32_u *)(v21 + 16);
            if (v22 == -1) goto continue_14063e53a;
            v20 = v22;
        }
        *(uint32_u *)a4 = v5;
        return;
    continue_14063e53a:
        v7 = v7 + 1;
        if (v7 >= v4) {
            v5 = 0xffffffff;
            *(uint32_u *)a4 = v5;
            return;
        }
        v6 = v6 + 8;
    }
}

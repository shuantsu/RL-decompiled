/* sub_140f2cc00 @ 0x140f2cc00
 * 602 bytes, 26 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2ccb8 sub_140f57620
 *   0x140f2ccc2 sub_1403378d0
 *   0x140f2ccd6 sub_140f73ba0
 *   0x140f2cd3c sub_1403a9c70
 *   0x140f2cd4f (indirect)
 *   0x140f2cdea sub_1402d7bd0
 *   0x140f2ce08 sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 *   0x1425167b8 g_1425167b8 read 8
 * interface:
 *   signature: void sub_140f2cc00(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2cc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[203];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[100];
    uint64_t f0x130_64; /* struct s_140f2cc00_34 * */
    uint8_t _pad_0x138[1044];
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[1256];
    uint64_t f0xa38_64; /* struct s_140f2cc00_32 * */
    uint8_t _pad_0xa40[36];
    uint32_t f0xa64_32;
    uint32_t f0xa68_32;
    uint8_t _pad_0xa6c[444];
    uint32_t f0xc28_32;
    uint8_t _pad_0xc2c[52];
    uint64_t f0xc60_64; /* struct s_140f2cc00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_0) == 3176, "");

struct s_140f2cc00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2192];
    uint64_t f0x898_64; /* struct s_140f2cc00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_32) == 2208, "");

struct s_140f2cc00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_33) == 860, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2cc00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_34) == 1364, "");

struct s_140f2cc00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f2cc00_38 * */
    uint8_t _pad_0x138[336];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_35) == 660, "");

struct s_140f2cc00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_36) == 120, "");

struct s_140f2cc00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_37) == 492, "");

struct s_140f2cc00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2cc00_38) == 1368, "");

// 0x140f2cc00 sub_140f2cc00 (602 bytes)
// likely: that there is no result (heuristic)
void sub_140f2cc00(struct s_140f2cc00_0 *a1)
{
    uint32_t v1, v2, v5, v7, v10, v15, v28;
    struct s_140f2cc00_32 *v3, *v16;
    struct s_140f2cc00_33 *v4;
    uint128_t v6, v8, v9, v14;
    uint64_t v11, v13, v18, v19, v30, v31, v32;
    void *v12, *v17, *v21, *v22;
    struct s_140f2cc00_35 *v20;
    struct s_140f2cc00_36 *v23;
    int32_t v24, v25, v27, v29;
    struct s_140f2cc00_38 *v26;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = a1->f0xa64_32;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140f2cc00_32 *)a1->f0xa38_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_140f2cc00_33 *)v3->f0x898_64;
            if (v4 == NULL) {
                v2 = 0;
            } else if (v4->f0x358_f32 > 0.0f) {
                v2 = 4;
            } else {
                v2 = 0;
            }
        }
    }
    v5 = (v1 & 0xfffffffb) | v2;
    a1->f0xa64_32 = v5;
    v6 = *(uint128_u *)((void *)a1 + 2648);
    v7 = a1->f0xa68_32;
    v8 = *(uint128_u *)((void *)a1 + 2632);
    a1->f0xa64_32 = v5 & 0xffffffef;
    *(uint128_u *)local_58 = v6;
    *(uint32_u *)local_48 = v7;
    v9 = v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    local_68 = v8;
    if (((uint8_t)(v9 >> 32) & 2) != 0 || ((uint8_t)(v9 >> 32) & 0x10) != 0) {
        v10 = 2;
    } else {
        v10 = 0;
    }
    *(uint32_u *)&local_58[12] = ((uint32_t)(v9 >> 32) & 0xfffffffd) | v10;
    sub_1403378d0(sub_140f57620(), 0, /*out rax*/ &v11);
    v12 = (void *)a1 + 3080;
    v13 = sub_140f73ba0(v11, &local_68, v12);
    v14 = *(uint128_u *)local_58;
    if ((uint32_t)v13 != 0) {
        v15 = *(uint32_u *)(a1->f0x130_64 + 1360);
        *(uint128_u *)v12 = v8;
        a1->f0x54c_32 = v15;
        *(uint128_u *)((void *)a1 + 3096) = v14;
        a1->f0xc28_32 = v7;
    }
    v16 = (struct s_140f2cc00_32 *)a1->f0xa38_64;
    if (v16 != NULL) {
        v17 = (void *)v16->f0x0_64;
        v18 = *(uint64_u *)&g_1425167b8;
        local_68 = v8;
        *(uint32_u *)local_48 = v7;
        v19 = *(uint64_u *)(v17 + 536);
        *(uint128_u *)local_58 = v14;
        ((fn_t)v19)(v16, sub_1403a9c70(v16, v18, 0), &local_68, 0) /* likely */;
    }
    if (a1->f0xcb_8 > 2) {
        return;
    }
    v20 = (struct s_140f2cc00_35 *)a1->f0xc60_64;
    if (v20 == NULL) {
        return;
    }
    v21 = (void *)v20->f0x288_64;
    v22 = v21 + ((int64_t)(int32_t)v20->f0x290_32 << 3);
    if (v21 == v22) {
        return;
    }
    for (;;) {
        v23 = *(ptr_u *)v21;
        if ((uint64_t)a1 == v23->f0x60_64) break;
        v21 = v21 + 8;
        if (v21 == v22) {
            return;
        }
    }
    v24 = v23->f0x70_32;
    v25 = v23->f0x74_32;
    v26 = (struct s_140f2cc00_38 *)v20->f0x130_64;
    *(uint32_u *)&local_48[4] = *(uint32_u *)(*(uint64_u *)&g_142515720 + 488);
    v27 = v24 + 1;
    *(uint32_u *)local_48 = v7;
    v28 = v26->f0x554_32;
    v23->f0x70_32 = v27;
    if (v27 > v25) {
        v29 = (uint32_t)sub_1402d7bd0((uint32_t)v27, (uint32_t)v25, 44);
        v23->f0x74_32 = v29;
        v30 = v23->f0x68_64;
        if (v30 != 0 || v29 >= 1) {
            v23->f0x68_64 = sub_140324c10(v30, (uint32_t)(v29 * 44), 8) /* likely */;
        }
    }
    v31 = *(uint64_u *)local_48;
    v32 = (int64_t)v24 * 44 + v23->f0x68_64;
    *(uint128_u *)v32 = v8;
    *(uint128_u *)(v32 + 16) = v14;
    *(uint64_u *)(v32 + 32) = v31;
    *(uint32_u *)(v32 + 40) = v28;
    return;
}

/* sub_140dfc440 @ 0x140dfc440
 * 734 bytes, 41 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfc474 (indirect)
 *   0x140dfc49f (indirect)
 *   0x140dfc4eb sub_1406b8c00
 *   0x140dfc4f7 sub_1406bc870
 *   0x140dfc539 sub_1406e1110
 *   0x140dfc572 sub_140ba51c0
 *   0x140dfc57e sub_140ba6c50
 *   0x140dfc660 (indirect)
 *   0x140dfc697 memmove (import)
 *   0x140dfc6b4 sub_1402d7bd0
 *   0x140dfc6e9 sub_140324c10
 *   0x140dfc70b (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509e20 g_142509e20 read|write 8
 * interface:
 *   signature: void sub_140dfc440(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfc440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_1) == 48, "");

struct s_140dfc440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dfc440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_32) == 88, "");

struct s_140dfc440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140dfc440_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_33) == 304, "");

struct s_140dfc440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_34) == 204, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140dfc440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dfc440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_35) == 136, "");

struct s_140dfc440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45496];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_36) == 45508, "");

struct s_140dfc440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45496];
    uint64_t f0xb1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_37) == 45504, "");

struct s_140dfc440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45496];
    uint64_t f0xb1b8_64;
    uint32_t f0xb1c0_32;
    uint32_t f0xb1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc440_38) == 45512, "");

// 0x140dfc440 sub_140dfc440 (734 bytes)
// likely: that there is no result (heuristic)
void sub_140dfc440(uint64_t a1, struct s_140dfc440_1 *a2)
{
    void *v1, *v3, *v4, *v8, *v11, *v15, *v17, *v21, *v27;
    uint64_t v2, v5, v16, v19, v20, v24, v25, v26;
    struct s_140dfc440_32 *v6;
    struct s_140dfc440_34 *v7;
    struct s_140dfc440_35 *v9;
    int32_t v10, v13, v23;
    int64_t v12, v18;
    struct s_140dfc440_36 *v14;
    struct s_140dfc440_38 *v22;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (struct s_140dfc440_32 *)shadow_1;
    shadow_3 = 0;
    v7 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 296);
    if (v7 == NULL) {
        return;
    }
    if ((int32_t)v7->f0xc8_32 < 1 || v6 == NULL) {
        return;
    }
    v8 = *(ptr_u *)&g_142509e20;
    if (v8 == NULL) {
        *(uint64_u *)&g_142509e20 = sub_140ba51c0(u"Engine");
        sub_140ba6c50();
        v8 = *(ptr_u *)&g_142509e20;
        if (v8 == NULL) goto L_b12;
    }
    v9 = (struct s_140dfc440_35 *)v6->f0x50_64;
    if (v9 == NULL) {
        return;
    }
    while (v9 != v8) {
        v9 = (struct s_140dfc440_35 *)v9->f0x80_64;
        if (v9 == NULL) {
            return;
        }
    }
L_b12:
    v10 = v7->f0xc8_32;
    if (v10 < 1) {
        return;
    }
    v11 = (void *)v7->f0xc0_64;
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(v11 + (v12 << 3));
        v15 = (void *)v14->f0xb1b8_64;
        v16 = (uint64_t)v15 + ((int64_t)(int32_t)v14->f0xb1c0_32 << 3);
        if ((uint64_t)v15 >= v16) goto continue_140dfc61c;
        v17 = v15;
        do {
            if (*(uint64_u *)v17 != (uint64_t)v6) goto continue_140dfc605;
            v18 = (uint64_t)v17 - (uint64_t)v15;
            if ((int32_t)(uint32_t)((uint64_t)v18 >> 3) <= -1) break;
            v19 = (int64_t)v13 << 3;
            v20 = (int64_t)(int32_t)(uint32_t)((uint64_t)v18 >> 3) << 3;
            v21 = *(ptr_u *)(v20 + *(uint64_u *)(*(uint64_u *)(v11 + v19) + 0xb1b8));
            VCALL(v21, 94)(v21, v12, v15, (int64_t)v10) /* likely */;
            v22 = *(ptr_u *)(v7->f0xc0_64 + v19);
            v23 = ~(uint32_t)((uint64_t)v18 >> 3) + v22->f0xb1c0_32;
            if (v23 != 0) {
                v24 = v22->f0xb1b8_64;
                memmove(v24 + v20, v24 + ((int64_t)(int32_t)((v18 >> 3) + 1) << 3), (int64_t)v23 << 3) /* likely */;
            }
            v22->f0xb1c0_32 = v22->f0xb1c0_32 - 1;
            v25 = sub_1402d7bd0(v22->f0xb1c0_32, v22->f0xb1c4_32, 8);
            if ((uint32_t)v25 != v22->f0xb1c4_32) {
                v22->f0xb1c4_32 = v25;
                v26 = v22->f0xb1b8_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v22->f0xb1b8_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                }
            }
            v27 = *(ptr_u *)(v19 + v7->f0xc0_64);
            VCALL(v27, 85)(v27, 1, 0) /* likely */;
            return;
        continue_140dfc605:
            v17 = v17 + 8;
        } while ((uint64_t)v17 < v16);
    continue_140dfc61c:
        v12 = v12 + 1;
        v13 = v13 + 1;
    } while (v12 < v10);
    return;
}

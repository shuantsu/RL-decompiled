/* sub_140e37990 @ 0x140e37990
 * 345 bytes, 20 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e379d3 sub_140dc6c00
 *   0x140e379df sub_140dc98a0
 *   0x140e37a4e sub_1402d7bd0
 *   0x140e37a6d sub_140324c10
 *   0x140e37a9e sub_140324c10
 *   0x140e37abb memcpy (import)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e45ab8 u"WinDrv"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510700 g_142510700 read|write 8
 * interface:
 *   signature: void sub_140e37990(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e37990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37990_1) == 16, "");

struct s_140e37990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_140e37990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37990_32) == 1888, "");

struct s_140e37990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e37990_34 * */
    uint8_t _pad_0x58[664];
    uint64_t f0x2f0_64; /* pointer */
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37990_33) == 764, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e37990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e37990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37990_34) == 136, "");

// 0x140e37990 sub_140e37990 (345 bytes)
// likely: that there is no result (heuristic)
void sub_140e37990(uint64_t a1, struct s_140e37990_1 *a2)
{
    struct s_140e37990_33 *v1;
    void *v2, *v6, *v13, *v15;
    struct s_140e37990_34 *v3;
    uint64_t v4, v11, v12, v16;
    int32_t v5, v7, v8, v9, v10, v14, v17, v18;

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_142510700;
    if (v2 == NULL) {
        *(uint64_u *)&g_142510700 = sub_140dc6c00(u"WinDrv");
        sub_140dc98a0();
        v2 = *(ptr_u *)&g_142510700;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140e37990_34 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140e37990_34 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    if ((int32_t)v1->f0x2f8_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x2f0_64;
        v7 = a2->f0x8_32;
        v8 = v7 + 1;
        a2->f0x8_32 = v8;
        v9 = a2->f0xc_32;
        if (v8 > v9) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 16);
            a2->f0xc_32 = v10;
            v11 = a2->f0x0_64;
            if (v11 != 0 || v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
            }
        }
        v12 = ((int64_t)v7 << 4) + a2->f0x0_64;
        v13 = v6 + v4;
        v14 = *(uint32_u *)(v13 + 8);
        *(uint64_u *)v12 = 0;
        v15 = (void *)(v12 + 8);
        *(uint32_u *)v15 = v14;
        *(uint32_u *)(v12 + 12) = v14;
        if (v14 < 1) {
            v16 = 0;
        } else {
            v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            *(uint64_u *)v12 = v16;
        }
        v17 = *(uint32_u *)v15;
        if (v17 != 0) {
            memcpy(v16, *(uint64_u *)v13, (int64_t)v17 << 1) /* likely */;
        }
        v18 = v5 + 1;
        v4 = v4 + 16;
        v5 = v18;
    } while (v5 < (int32_t)v1->f0x2f8_32);
    return;
}

/* sub_1414df2d0 @ 0x1414df2d0
 * 590 bytes, 28 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414df32c (indirect)
 *   0x1414df351 (indirect)
 *   0x1414df369 sub_141374040
 *   0x1414df37c sub_1413741b0
 *   0x1414df399 sub_1413743d0
 *   0x1414df3ea sub_1413ca3e0
 *   0x1414df3fc (indirect)
 *   0x1414df43c (indirect)
 *   0x1414df44f sub_141374040
 *   0x1414df460 sub_1413caf30
 *   0x1414df47d class_14201c0e0::class_14201c0e0 (2)
 *   0x1414df4b5 (indirect)
 *   0x1414df4d5 (indirect)
 *   0x1414df4e0 sub_14135f700
 *   0x1414df4eb sub_1414de480
 *   0x1414df508 sub_141384a50
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x14201c0e0 g_14201c0e0 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414df2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414df2d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* struct s_1414d0db0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df2d0_1) == 120, "");

struct s_1414df2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414df2d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df2d0_0) == 24, "");

struct s_1414df2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df2d0_32) == 72, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_16, f0x28_32, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

struct s_1414df2d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df2d0_33) == 4, "");

struct s_1414d0db0_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414df2d0 sub_1414df2d0 (590 bytes)
// likely: that there is no result (heuristic)
void sub_1414df2d0(struct s_1414df2d0_0 *a1, struct s_1414df2d0_1 *a2, void *a3, uint32_t a4)
{
    struct s_1414df2d0_1 *v1;
    void *v2, *v3, *v5, *v8, *v10, *v12, *v16, *v17, *v19, *v20;
    uint32_t v4, v18;
    struct class_14201c0e0 *v6;
    uint8_t v7, v14;
    struct s_1414df2d0_33 *v9;
    uint64_t v11;
    struct class_14201c0e0 *v13;
    struct s_1414d0db0_1 *v15;
    struct s_14135f700_0 *v21;
    uint64_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)shadow_1 = 0;
    v1 = ((uint8_t)(a2->f0x6a_16 >> 10) & 1) != 0 ? a2 : NULL;
    if (v1 != NULL) {
        v2 = (void *)v1 + 48;
        v3 = v2 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = (uint32_t)VCALL(v3, 29)(v3, v2) /* likely */;
        if (v4 != -1) {
            v5 = *(ptr_u *)(a1->f0x10_64 + 64);
            v6 = (struct class_14201c0e0 *)VCALL(v5, 10)(v5, 200, 0) /* likely */;
            if (v6 == NULL) {
                v7 = 0;
                v6 = NULL;
            } else {
                sub_141374040(shadow_1, a3);
                v8 = (void *)v6 + 24;
                v6->vt = (void *)&g_14201a5c8;
                sub_1413741b0(v8);
                v6->f0x10_32 = 4;
                v6->f0x14_32 = a4;
                v6->f0x8_64 = 0;
                sub_1413743d0(v8, shadow_1);
                v6->f0x20_32 = 0xffffffff;
                v6->vt = (void *)&g_14201c0e0;
                v6->f0x24_16 = 0;
                v6->f0x30_64 = 0;
                v6->f0x38_8 = 0;
                v6->f0x58_8 = 0;
                v6->f0x78_8 = 0;
                v6->f0x98_64 = 0;
                v6->f0xa0_8 = 0;
                v6->f0xc0_64 = 0;
                v9 = (struct s_1414df2d0_33 *)v6->f0x30_64;
                if (v9 != NULL) {
                    v9->f0x0_32 = v9->f0x0_32 - 1;
                    if ((int32_t)v9->f0x0_32 <= 0) {
                        sub_1413ca3e0(v9);
                        v10 = *(ptr_u *)&g_14251f348;
                        VCALL(v10, 12)(v10, v9) /* likely */;
                    }
                }
                v6->f0x30_64 = 0;
                v6->f0x28_32 = v4;
                v6->f0x10_32 = 6;
                v7 = 2;
            }
            if ((v7 & 2) == 0) goto L_b20;
            v11 = *(uint64_u *)shadow_1;
            goto L_b18;
        }
    }
    v12 = *(ptr_u *)(a1->f0x10_64 + 64);
    v13 = (struct class_14201c0e0 *)VCALL(v12, 10)(v12, 200, 0) /* likely */;
    if (v13 == NULL) {
        v14 = 0;
        v6 = NULL;
    } else {
        sub_141374040(&local_38, a3);
        v15 = (struct s_1414d0db0_1 *)a2->f0x70_64;
        if (v15 == NULL) {
            v15 = (struct s_1414d0db0_1 *)sub_1413caf30(a2);
        }
        v6 = (struct class_14201c0e0 *)class_14201c0e0__ctor_2(v13, v15, &local_38, a4, 1, 0);
        v14 = 1;
    }
    if ((v14 & 1) != 0) {
        v11 = local_38;
    L_b18:
        v16 = (void *)(v11 & 0xfffffffffffffffc);
        v17 = v16 + 8;
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v18 - 1;
        if (v18 == 1) {
            v19 = *(ptr_u *)&g_14251f348;
            VCALL(v19, 12)(v19, v16) /* likely */;
        }
    }
L_b20:
    if (v6 != NULL) {
        v20 = (void *)(a1->f0x10_64 + 16);
        v21 = (struct s_14135f700_0 *)VCALL(v20, 3)(v20, 21) /* likely */;
        if (v21 != NULL) {
            sub_14135f700(v21);
            sub_1414de480(a1, v6);
            return;
        }
        sub_141384a50(a1->f0x10_64, v6);
    }
    return;
}

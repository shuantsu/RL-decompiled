/* sub_14071fa80 @ 0x14071fa80
 * 414 bytes, 27 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071faaa (indirect)
 *   0x14071fad8 sub_1406f9600
 *   0x14071fb05 sub_14036f8c0
 *   0x14071fb1b sub_140702480
 *   0x14071fb3d (indirect)
 *   0x14071fb45 (indirect)
 *   0x14071fb7a sub_140324820
 *   0x14071fbb6 sub_140324820
 *   0x14071fbf6 sub_140324c10
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fd9a0 g_1424fd9a0 read|write|arg 8
 *   0x1424fd9a8 g_1424fd9a8 read|write 4
 *   0x1424fd9ac g_1424fd9ac read|write 4
 * interface:
 *   signature: void sub_14071fa80(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c828a0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

struct s_1406f9600_0; /* likely: accessed elsewhere (types.h) */

struct s_14071fa80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[55];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fa80_32) == 256, "");

// 0x14071fa80 sub_14071fa80 (414 bytes)
// likely: that there is no result (heuristic)
void sub_14071fa80(struct class_141c828a0 *a1, uint128_t a2, void *a3, uint32_t a4)
{
    void *v1, *v7, *v14, *v20;
    uint64_t v2, v11, v12, v13, v15, v16, v17, v18, v19, v21;
    int32_t v3, v6, v8, v9;
    struct s_14071fa80_32 *v4;
    uint128_t v5;
    uint32_t v10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)VCALL(a3, 78)(a3) /* likely */;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x70_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct s_14071fa80_32 *)sub_1406f9600(*(uint64_u *)(a1->f0x68_64 + v2));
            if (v4 != NULL && (v4->f0xc0_8 & 4) == 0) {
                shadow_2 = 0;
                v5 = sub_14036f8c0((void *)v4 + 200, a2, &shadow_2, 0);
                sub_140702480(&g_1424fd9a0, v4->f0xf8_64, v5);
            }
            v6 = v3 + 1;
            v2 = v2 + 8;
            v3 = v6;
        } while (v3 < (int32_t)a1->f0x70_32);
    }
    v7 = *(ptr_u *)v1;
    if (a4 == 0) {
        VTCALL(v7, 206)(v1, &g_1424fd9a0) /* likely */;
    } else {
        VTCALL(v7, 157)(v1, &g_1424fd9a0) /* likely */;
    }
    v8 = *(uint32_u *)&g_1424fd9ac;
    v9 = *(uint32_u *)&g_1424fd9a8;
    if (v8 < 0) {
        if (v9 < 1) {
            v10 = v8;
        } else {
            v11 = 0;
            v12 = v9;
            do {
                v13 = v11 + *(uint64_u *)&g_1424fd9a0;
                *(uint64_u *)(v13 + 16) = 0;
                v14 = (void *)(v13 + 8);
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                v11 = v11 + 24;
                v12 = v12 - 1;
            } while (v12 != 0);
            v10 = *(uint32_u *)&g_1424fd9ac;
        }
        *(uint32_u *)&g_1424fd9a8 = 0;
        if (v10 != 0) {
            *(uint32_u *)&g_1424fd9ac = 0;
            v16 = *(uint64_u *)&g_1424fd9a0;
            if (v16 != 0) {
                *(uint64_u *)&g_1424fd9a0 = sub_140324c10(v16, 0, 8) /* likely */;
            }
        }
    } else {
        if (v9 < 1) {
            *(uint32_u *)&g_1424fd9a8 = 0;
            return;
        }
        v17 = 0;
        v18 = v9;
        do {
            v19 = v17 + *(uint64_u *)&g_1424fd9a0;
            *(uint64_u *)(v19 + 16) = 0;
            v20 = (void *)(v19 + 8);
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v17 = v17 + 24;
            v18 = v18 - 1;
        } while (v18 != 0);
        *(uint32_u *)&g_1424fd9a8 = 0;
    }
    return;
}

/* sub_140925460 @ 0x140925460
 * 621 bytes, 37 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140925490 (indirect)
 *   0x1409254cf (indirect)
 *   0x1409254ed (indirect)
 *   0x14092551f sub_1406d39d0
 *   0x14092552c sub_1417096b8
 *   0x14092556a sub_140324c10
 *   0x14092558b sub_140324960
 *   0x1409255ab sub_1402d7bd0
 *   0x1409255cc sub_140324c10
 *   0x1409255ef class_141ce7c58::class_141ce7c58
 *   0x140925630 sub_1409274a0
 *   0x14092566f (indirect)
 *   0x140925691 (indirect)
 *   0x1409256b0 sub_1409274a0
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140925460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d3660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409274a0_2; /* likely: accessed elsewhere (types.h) */

struct s_140925460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140925460_1) == 84, "");

struct s_140925460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140925460_0) == 16, "");

struct s_1406d39d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ce7c58; /* likely: a class, its layout is in types.h */

struct s_1409274a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140925460 sub_140925460 (621 bytes)
// likely: that there is no result (heuristic)
void sub_140925460(struct s_140925460_0 *a1, struct s_140925460_1 *a2, struct s_1409274a0_2 *a3)
{
    uint32_t v1, v5, v30;
    void *v2;
    int32_t v3, v4, v7, v9, v10, v11, v12, v14, v16, v18, v20, v21, v22, v27, v28, v32;
    uint64_t v6, v8, v13, v17, v19, v23, v24, v25, v31;
    struct s_1406d39d0_0 *v15;
    struct class_141ce7c58 *v26;
    struct s_1409274a0_2 *v29;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x8_32 << 3, (int64_t)(int32_t)a1->f0xc_32 << 3) /* likely */;
    v1 = a2->f0x50_32;
    if (a2->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a1 + 11;
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
            a3 = (struct s_1409274a0_2 *)shadow_2;
        }
        if ((int32_t)a1->f0x8_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                sub_1409274a0(*(uint64_u *)(v6 + a1->f0x0_64), a2, a3, v5) /* likely */;
                v7 = v5 + 1;
                v5 = v7;
                v6 = v6 + 8;
            } while ((int32_t)v5 < (int32_t)a1->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        } else {
            v8 = (uint64_t)&shadow_0[3];
            v9 = 3;
            do {
                VCALL(a2, 1)(a2, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        v11 = *(uint32_u *)shadow_0;
        if ((int32_t)a1->f0x8_32 < 1) {
            v12 = v11;
        } else {
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + a1->f0x0_64);
                if (v15 != NULL) {
                    sub_1406d39d0(v15);
                    sub_14038f780();
                }
                v16 = v14 + 1;
                v13 = v13 + 8;
                v14 = v16;
            } while (v14 < (int32_t)a1->f0x8_32);
            v12 = *(uint32_u *)shadow_0;
        }
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != (uint32_t)v11) {
            a1->f0xc_32 = v11;
            v17 = a1->f0x0_64;
            if (v17 != 0 || v11 >= 1) {
                a1->f0x0_64 = sub_140324c10(v17, (uint32_t)(v11 << 3), 8) /* likely */;
                v12 = *(uint32_u *)shadow_0;
            }
        }
        if (v12 >= 1) {
            v18 = 0;
            do {
                v19 = sub_140324960(1408, 8) /* likely */;
                v20 = a1->f0x8_32;
                v21 = a1->f0xc_32;
                v22 = v20 + 1;
                a1->f0x8_32 = v22;
                if (v22 > v21) {
                    v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
                    a1->f0xc_32 = v23;
                    v24 = a1->f0x0_64;
                    if (v24 != 0 || (int32_t)v23 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                    }
                }
                v25 = (int64_t)v20 << 3;
                *(uint64_u *)(v25 + a1->f0x0_64) = v19;
                v26 = *(ptr_u *)(v25 + a1->f0x0_64);
                if (v26 != NULL) {
                    class_141ce7c58__ctor(v26);
                }
                v27 = *(uint32_u *)shadow_0;
                v28 = v18 + 1;
                v18 = v28;
            } while (v18 < v27);
            v12 = v27;
        }
        if (v12 >= 1) {
            v29 = (struct s_1409274a0_2 *)shadow_2;
            v30 = 0;
            v31 = 0;
            do {
                sub_1409274a0(*(uint64_u *)(v31 + a1->f0x0_64), a2, v29, v30) /* likely */;
                v32 = v30 + 1;
                v30 = v32;
                v31 = v31 + 8;
            } while ((int32_t)v30 < *(int32_u *)shadow_0);
            return;
        }
    }
    return;
}

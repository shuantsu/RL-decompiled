/* sub_140598280 @ 0x140598280
 * 511 bytes, 28 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405982b2 (indirect)
 *   0x1405982df (indirect)
 *   0x1405982fd (indirect)
 *   0x140598307 sub_14058ce50
 *   0x14059833a sub_140324960
 *   0x14059835a sub_1402d7bd0
 *   0x14059837b sub_140324c10
 *   0x1405983a1 class_141b5f140::class_141b5f140
 *   0x1405983e0 sub_140598600
 *   0x14059841f (indirect)
 *   0x14059843c (indirect)
 *   0x140598460 sub_140598600
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07098 g_141c07098 stored
 * interface:
 *   signature: void sub_140598280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405878a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_141c07340; /* likely: a class, its layout is in types.h */

struct s_140598280_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598280_1) == 84, "");

struct s_140598280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598280_0) == 16, "");

struct class_141c07098; /* likely: a class, its layout is in types.h */

struct s_140340df0_0; /* likely: accessed elsewhere (types.h) */

// 0x140598280 sub_140598280 (511 bytes)
// likely: that there is no result (heuristic)
void sub_140598280(struct s_140598280_0 *a1, struct s_140598280_1 *a2, struct class_141c07340 *a3)
{
    uint32_t v1, v5, v23;
    void *v2;
    int32_t v3, v4, v7, v9, v10, v11, v13, v14, v15, v20, v21, v25;
    uint64_t v6, v8, v12, v16, v17, v18, v22, v24;
    struct class_141c07098 *v19;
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
        }
        if ((int32_t)a1->f0x8_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                sub_140598600(*(uint64_u *)(v6 + a1->f0x0_64), a2, a3, v5);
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
        sub_14058ce50(a1, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return;
        }
        v11 = 0;
        do {
            v12 = sub_140324960(96, 8) /* likely */;
            v13 = a1->f0x8_32;
            v14 = a1->f0xc_32;
            v15 = v13 + 1;
            a1->f0x8_32 = v15;
            if (v15 > v14) {
                v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
                a1->f0xc_32 = v16;
                v17 = a1->f0x0_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            v18 = (int64_t)v13 << 3;
            *(uint64_u *)(v18 + a1->f0x0_64) = v12;
            v19 = *(ptr_u *)(v18 + a1->f0x0_64);
            if (v19 != NULL) {
                class_141b5f140__ctor((struct class_141b5f140 *)v19);
                v19->vt = (void *)&g_141c07098;
            }
            v20 = *(uint32_u *)shadow_0;
            v21 = v11 + 1;
            v11 = v21;
        } while (v11 < v20);
        v22 = shadow_2;
        if (v20 >= 1) {
            v23 = 0;
            v24 = 0;
            do {
                sub_140598600(*(uint64_u *)(v24 + a1->f0x0_64), a2, v22, v23);
                v25 = v23 + 1;
                v23 = v25;
                v24 = v24 + 8;
            } while ((int32_t)v23 < *(int32_u *)shadow_0);
            return;
        }
    }
    return;
}

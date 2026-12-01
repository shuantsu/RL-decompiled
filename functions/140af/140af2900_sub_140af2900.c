/* sub_140af2900 @ 0x140af2900
 * 722 bytes, 37 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af294f (indirect)
 *   0x140af296a (indirect)
 *   0x140af298f (indirect)
 *   0x140af29a8 (indirect)
 *   0x140af29e1 sub_14038f5c0
 *   0x140af29f7 class_141d30258::class_141d30258
 *   0x140af2a06 sub_14038f5c0
 *   0x140af2a1c class_141d302e8::class_141d302e8
 *   0x140af2a2b sub_14038f5c0
 *   0x140af2b0f sub_14038f5c0
 *   0x140af2b25 class_141d2e950::class_141d2e950
 *   0x140af2b31 sub_14038f5c0
 *   0x140af2b43 class_141d39000::class_141d39000
 *   0x140af2b4f sub_14038f5c0
 *   0x140af2b64 class_141d39080::class_141d39080
 *   0x140af2b8f sub_14038f5c0
 *   0x140af2ba1 class_141d39080::class_141d39080
 *   0x140af2bc7 (indirect)
 * structure: 15 ifs, 1 switches, 2 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d30378 g_141d30378 stored
 *   0x141d39088 g_141d39088 stored
 * interface:
 *   signature: i64@rax sub_140af2900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140af2900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2900_0) == 84, "");

struct s_140af2900_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct class_2008 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2900_1) == 16, "");

struct class_141d30258; /* likely: a class, its layout is in types.h */

struct class_141d2e950; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_8, f0x74_64, … (31 in all) */

struct class_141d302e8; /* likely: a class, its layout is in types.h */

struct class_141d39000; /* likely: a class, its layout is in types.h */

struct class_141d39080; /* likely: a class, its layout is in types.h */

// 0x140af2900 sub_140af2900 (722 bytes)
// likely: the result (heuristic)
struct s_140af2900_0 *sub_140af2900(struct s_140af2900_0 *a1, struct s_140af2900_1 *a2)
{
    void *v1, *v4;
    int32_t v2, v3, v5, v6;
    uint32_t v7;
    struct class_141d2e950 *v8, *v10, *v12, *v13, *v15, *v17, *v18, *v20, *v21;
    struct class_141d30258 *v9;
    struct class_141d302e8 *v11;
    struct class_141d2e950 *v14;
    struct class_141d39000 *v16;
    struct class_141d39080 *v19;

    if (a1->f0x18_32 != 0) {
        *(uint128_u *)a2 = 0;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 4, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 7;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x18_32 != 0) {
        v7 = a2->f0x0_32 - 1;
        if (v7 > 8) {
            v8 = NULL;
            a2->f0x8_64 = (uint64_t)v8;
        } else {
            switch ((int64_t)(int32_t)v7) {
            case 0:
                v9 = (struct class_141d30258 *)sub_14038f5c0(192) /* likely */;
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141d2e950 *)class_141d30258__ctor(v9);
                }
                break;
            case 1:
                v11 = (struct class_141d302e8 *)sub_14038f5c0(208) /* likely */;
                if (v11 != NULL) {
                    v12 = (struct class_141d2e950 *)class_141d302e8__ctor(v11);
                    a2->f0x8_64 = (uint64_t)v12;
                    goto L_b33;
                }
                v10 = NULL;
                break;
            case 2:
                v13 = (struct class_141d2e950 *)sub_14038f5c0(240) /* likely */;
                if (v13 == NULL) {
                    a2->f0x8_64 = (uint64_t)v13;
                    goto L_b33;
                }
                v13->f0x8_64 = 0;
                v13->f0x10_32 = 0;
                v13->f0x20_64 = 0;
                v13->f0x18_64 = 0;
                v13->f0x30_64 = 0;
                v13->f0x28_64 = 0;
                v13->f0x38_64 = 0;
                v13->f0x40_64 = 0;
                v13->f0x48_32 = 0x3f800000;
                v13->f0x4c_32 = 0x3f800000;
                v13->f0x50_64 = 0x3f800000;
                v13->f0x58_64 = 0;
                v13->f0x60_64 = 0;
                v13->f0x68_32 = 0;
                v13->f0x70_8 = 0;
                v13->f0x74_64 = 0;
                v13->f0x7c_64 = 1;
                v13->f0x84_8 = 0;
                v13->f0x88_64 = 0;
                v13->f0x90_64 = 0;
                v13->f0x98_32 = 0;
                v13->f0x9c_8 = 0;
                v13->f0xb8_64 = 0;
                v13->vt = (void *)&g_141d30378;
                v13->f0xc0_64 = 0;
                v13->f0xc8_64 = 0;
                v13->f0xd0_64 = 0;
                v13->f0xd8_8 = 0;
                v13->f0xdc_32 = 0;
                v13->f0xe0_64 = 0x3f800000;
                v13->f0xe8_32 = 0;
                a2->f0x8_64 = (uint64_t)v13;
                goto L_b33;
            case 3:
                v10 = NULL;
                break;
            case 4:
                v14 = (struct class_141d2e950 *)sub_14038f5c0(360) /* likely */;
                if (v14 != NULL) {
                    v15 = (struct class_141d2e950 *)class_141d2e950__ctor(v14);
                    a2->f0x8_64 = (uint64_t)v15;
                    goto L_b33;
                }
                v10 = NULL;
                break;
            case 5:
                v10 = NULL;
                break;
            case 6:
                v16 = (struct class_141d39000 *)sub_14038f5c0(368) /* likely */;
                if (v16 != NULL) {
                    v17 = (struct class_141d2e950 *)class_141d39000__ctor(v16);
                    a2->f0x8_64 = (uint64_t)v17;
                    goto L_b33;
                }
                v10 = NULL;
                break;
            case 7:
                v18 = (struct class_141d2e950 *)sub_14038f5c0(232) /* likely */;
                if (v18 == NULL) {
                    a2->f0x8_64 = (uint64_t)v18;
                    goto L_b33;
                }
                class_141d39080__ctor((struct class_141d39080 *)v18);
                v18->vt = (void *)&g_141d39088;
                v18->f0xe0_32 = 0;
                a2->f0x8_64 = (uint64_t)v18;
                goto L_b33;
            case 8:
                v19 = (struct class_141d39080 *)sub_14038f5c0(224) /* likely */;
                if (v19 != NULL) {
                    v20 = (struct class_141d2e950 *)class_141d39080__ctor(v19);
                    a2->f0x8_64 = (uint64_t)v20;
                    goto L_b33;
                }
                v10 = NULL;
                break;
            default:
                __unreachable();
            }
            a2->f0x8_64 = (uint64_t)v10;
        }
    }
L_b33:
    v21 = (struct class_141d2e950 *)a2->f0x8_64;
    if (v21 != NULL) {
        v21->vt->vf0(v21, a1) /* likely */;
    }
    return a1;
}

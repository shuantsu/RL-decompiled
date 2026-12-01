/* sub_1407500d0 @ 0x1407500d0
 * 419 bytes, 30 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ccd10, unwind sub_1419ccd30
 * calls:
 *   0x1407500fe (indirect)
 *   0x140750116 (indirect)
 *   0x14075014f (indirect)
 *   0x14075016d (indirect)
 *   0x140750187 sub_14038f5c0
 *   0x14075019f class_141c950b0::class_141c950b0
 *   0x1407501b5 sub_14038f5c0
 *   0x14075022a (indirect)
 *   0x140750257 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c95000 g_141c95000 stored
 *   0x1422c3e34 g_1422c3e34 read 4
 * interface:
 *   signature: i64@rax sub_1407500d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407500d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407500d0_0) == 84, "");

struct class_141c95000; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x40_64, f0x48_32, f0x4c_64, f0x54_64, f0x5c_64, f0x64_64, f0x6c_32 */

struct class_141c950b0; /* likely: a class, its layout is in types.h */

// 0x1407500d0 sub_1407500d0 (419 bytes)
// likely: the result (heuristic)
struct s_1407500d0_0 *sub_1407500d0(struct s_1407500d0_0 *a1, void *a2)
{
    struct class_141c95000 *v1, *v2, *v7, *v8, *v11, *v12, *v13;
    uint64_t v3;
    int32_t v4, v5;
    uint32_t v6, v9;
    struct class_141c950b0 *v10;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x1c_32 != 0) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            if (v1->vt->vf7_Bytes(v1) /* likely */ == 0) {
                v2 = *(ptr_u *)a2;
                if (v2->vt->vf9(v2) /* likely */ != 0) {
                    *(uint32_u *)shadow_0 = 2;
                }
            } else {
                *(uint32_u *)shadow_0 = 1;
            }
        }
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v3 = (uint64_t)&shadow_0[3];
        v4 = 3;
        do {
            VCALL(a1, 1)(a1, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    if (a1->f0x18_32 != 0) {
        v6 = *(uint32_u *)shadow_0;
        if (v6 != 1) {
            if (v6 == 2) {
                v7 = (struct class_141c95000 *)sub_14038f5c0(128) /* likely */;
                shadow_1 = (uint64_t)v7;
                if (v7 == NULL) {
                    v8 = NULL;
                    *(ptr_u *)a2 = v8;
                } else {
                    v9 = *(uint32_u *)&g_1422c3e34;
                    v7->f0x8_64 = 0;
                    v7->f0x10_64 = 0;
                    v7->f0x18_32 = v9;
                    v7->f0x1c_32 = 0;
                    v7->vt = (void *)&g_141c95000;
                    v7->f0x40_64 = 0;
                    v7->f0x48_32 = 0;
                    v7->f0x4c_64 = 0x3f800000;
                    v7->f0x54_64 = 0;
                    v7->f0x5c_64 = 0x3f800000;
                    v7->f0x64_64 = 0;
                    v7->f0x6c_32 = 0x3f800000;
                    v7->f0x20_64 = 0;
                    v7->f0x28_64 = 0;
                    v7->f0x30_64 = 0;
                    *(ptr_u *)a2 = v7;
                }
            }
        } else {
            v10 = (struct class_141c950b0 *)sub_14038f5c0(336) /* likely */;
            shadow_1 = (uint64_t)v10;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct class_141c95000 *)class_141c950b0__ctor(v10, *(uint32_u *)&g_1422c3e34);
            }
            *(ptr_u *)a2 = v11;
        }
    }
    v12 = *(ptr_u *)a2;
    if (v12 == NULL) {
        return a1;
    }
    v12->vt->vf3(v12, a1) /* likely */;
    if (a1->f0x18_32 != 0 && (int32_t)a1->f0x8_32 <= 623 && *(uint32_u *)shadow_0 - 1 <= 1) {
        v13 = *(ptr_u *)a2;
        if (v13 != NULL) {
            v13->vt->vf1_deleting_dtor(v13, 1) /* likely */;
        }
        *(uint64_u *)a2 = 0;
    }
    return a1;
}

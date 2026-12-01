/* sub_14109d4e0 @ 0x14109d4e0
 * 387 bytes, 21 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d50a (indirect)
 *   0x14109d546 (indirect)
 *   0x14109d566 (indirect)
 *   0x14109d589 (indirect)
 *   0x14109d5be sub_14109d2a0
 *   0x14109d5d5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109d5e2 class_141f1f360::class_141f1f360
 *   0x14109d60e sub_14109f390
 *   0x14109d62a (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109d4e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141f17398; /* likely: a class, its layout is in types.h */

struct class_141f1f360; /* likely: a class, its layout is in types.h */

// 0x14109d4e0 sub_14109d4e0 (387 bytes)
// likely: the result (heuristic)
int32_t sub_14109d4e0(void *a1, struct class_141f17398 *a2)
{
    uint16_t v1, v3, v7;
    uint8_t v2;
    struct class_141f1f360 *v4;
    struct class_141f1f360 *v5;
    uint32_t v6;
    uint32_t local_48;
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint64_t local_38;
    uint16_t local_30;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint8_t)a2->vt->vf0_ReadBytes(a2, &shadow_3, 2, &shadow_1) /* likely */ == 0) {
        return 2;
    }
    if (shadow_3 == 0) {
        return 1;
    }
    v1 = 0;
    do {
        if ((uint8_t)a2->vt->vf0_ReadBytes(a2, &local_48, 4, local_44) /* likely */ == 0) {
            return 2;
        }
        if ((uint8_t)a2->vt->vf0_ReadBytes(a2, &shadow_1, 1, local_40) /* likely */ == 0) {
            return 2;
        }
        if ((uint8_t)a2->vt->vf0_ReadBytes(a2, &shadow_2, 2, local_3c) /* likely */ == 0) {
            return 2;
        }
        v2 = shadow_1;
        v3 = shadow_2;
        if (v2 == 0 || v2 == 1) {
            if (v3 == 0) {
                v4 = NULL;
            } else {
                v5 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
                if (v5 == NULL) {
                    v4 = NULL;
                } else {
                    v4 = (struct class_141f1f360 *)class_141f1f360__ctor(v5);
                }
            }
        } else {
            if (v2 != 2 && v2 != 3) {
                return 2;
            }
            v4 = (struct class_141f1f360 *)sub_14109d2a0(v3, 0);
        }
        if (v4 == NULL) {
            return 2;
        }
        v6 = local_48;
        local_30 = shadow_2;
        local_38 = (uint64_t)v4;
        if (sub_14109f390(a1 + 56, v6, &local_38) == 0) {
            return 2;
        }
        if ((uint32_t)v4->vt->vf5__purecall(v4, a2, shadow_2) /* likely */ != 1) {
            return 2;
        }
        v7 = v1 + 1;
        v1 = v7;
    } while (v1 < shadow_3);
    return 1;
}

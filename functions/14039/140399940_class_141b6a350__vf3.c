/* class_141b6a350::vf3 @ 0x140399940
 * name: class_141b6a350::vf3 (vtable); C name class_141b6a350__vf3
 * 234 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140399972 wcslen (import)
 *   0x14039999e sub_140324c10
 *   0x1403999b6 memcpy (import)
 *   0x1403999ee sub_14032f910
 *   0x140399a03 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b6a350 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: i32@rax class_141b6a350__vf3(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h */

// 0x140399940 class_141b6a350__vf3 (234 bytes)
// likely: the result (heuristic)
int32_t class_141b6a350__vf3(struct class_141b6a350 *this, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_48 = 0;
    *(uint32_u *)local_40 = v1;
    *(uint32_u *)&local_40[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    local_38 = v2;
    local_48 = 0;
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)&local_30[4] = v1;
    *(uint64_u *)local_40 = 0;
    local_28 = a3;
    sub_14032f910((void *)this + 168, shadow_2, &local_38, 0);
    *(uint64_u *)local_30 = 0;
    v3 = local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 1;
}

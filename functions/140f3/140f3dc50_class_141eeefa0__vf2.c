/* class_141eeefa0::vf2 @ 0x140f3dc50
 * name: class_141eeefa0::vf2 (vtable); C name class_141eeefa0__vf2
 * 356 bytes, 20 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3dc78 sub_140f0f1a0
 *   0x140f3dc98 sub_140c131b0
 *   0x140f3dcc5 sub_140324c10
 *   0x140f3dce8 sub_1402d7bd0
 *   0x140f3dd07 sub_140324c10
 *   0x140f3dd1b memset (import)
 *   0x140f3dd2d sub_140c3d000
 *   0x140f3dd44 memcpy (import)
 *   0x140f3dd6d (indirect)
 *   0x140f3dd88 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eeefa0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141eeefa0 vtable_141eeefa0 [code]
 * interface:
 *   signature: i32@rax class_141eeefa0__vf2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eeefa0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140f3dc50 class_141eeefa0__vf2 (356 bytes)
// likely: the result (heuristic)
int32_t class_141eeefa0__vf2(struct class_141eeefa0 *this, uint64_t a2, int32_t a3)
{
    uint32_t v1, v9, v12, v13, v15;
    uint64_t v2, v3, v4, v6, v8, v11, v16;
    bool v5;
    int64_t v7;
    int32_t v10;
    void *v14;
    uint64_t local_48;
    uint8_t local_40[12];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_140f0f1a0(this) == 0 || this->f0x10_32 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = sub_140c131b0(v2, 0);
        v4 = (int32_t)v3;
        local_48 = 0;
        *(uint64_u *)&local_40[4] = 0;
        *(uint32_u *)local_40 = 0;
        v5 = (uint32_t)v3 == 0;
        if (v5) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v7 = (uint32_t)v3;
            *(uint32_u *)&local_40[4] = v3;
            if (v5 | ((v3 >> 31) & 1)) {
                v6 = 0;
                v8 = 0;
            } else {
                v8 = sub_140324c10(0, v7, 8) /* likely */;
                local_48 = v8;
                v6 = *(uint32_u *)local_40;
                v7 = *(uint32_u *)&local_40[4];
            }
        }
        v9 = v4 + v6;
        *(uint32_u *)local_40 = v9;
        if ((int32_t)v9 > (int32_t)v7) {
            v10 = (uint32_t)sub_1402d7bd0(v9, v7, 1);
            *(uint32_u *)&local_40[4] = v10;
            v11 = local_48;
            if (v11 != 0 || v10 >= 1) {
                v8 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
                local_48 = v8;
            } else {
                v8 = 0;
            }
        }
        memset((int32_t)v6 + v8, 0, v4) /* likely */;
        sub_140c3d000(v2, 1, &local_48, 0);
        if (a3 == 0) {
            v12 = *(uint32_u *)&local_40[8];
        } else {
            memcpy(*(int32_u *)&local_40[8] + local_48, a2, (uint32_t)a3, 0) /* likely */;
            v13 = *(uint32_u *)&local_40[8] + a3;
            *(uint32_u *)&local_40[8] = v13;
            v12 = v13;
        }
        shadow_3 = 0;
        v14 = (void *)this->f0x8_64;
        if ((uint32_t)VCALL(v14, 13)(v14, local_48, v12, &shadow_3) /* likely */ == 0 || v12 != shadow_3) {
            v15 = 0;
        } else {
            v15 = 1;
        }
        *(uint64_u *)local_40 = 0;
        v16 = local_48;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        v1 = v15;
    }
    return v1;
}

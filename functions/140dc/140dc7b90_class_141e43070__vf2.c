/* class_141e43070::vf2 @ 0x140dc7b90
 * name: class_141e43070::vf2 (vtable); C name class_141e43070__vf2
 * 523 bytes, 23 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc7bc7 ordinal_8 (import)
 *   0x140dc7bdf ordinal_8 (import)
 *   0x140dc7c06 (indirect)
 *   0x140dc7c2f (indirect)
 *   0x140dc7c5b wcslen (import)
 *   0x140dc7c83 sub_140324c10
 *   0x140dc7c9b memcpy (import)
 *   0x140dc7cbd wcslen (import)
 *   0x140dc7ce2 sub_140324c10
 *   0x140dc7cfa memcpy (import)
 *   0x140dc7d12 sub_140dc4e60
 *   0x140dc7d47 sub_1403963c0
 *   0x140dc7d55 sub_140324820
 *   0x140dc7d63 sub_140324820
 *   0x140dc7d6d ordinal_9 (import)
 *   0x140dc7d78 ordinal_9 (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42c88 u"Caption"
 *   0x141e430c8 u"DriverVersion"
 *   0x141e430e8 u"VideoController: %s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e43070 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e43070 vtable_141e43070 [code]
 * interface:
 *   signature: void class_141e43070__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42b88::vf0 at 0x140dcf1cc, through class_141e42b88::vf2 (vf2__purecall)
 */
struct class_141e43070; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140dc4e60_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc7b90 class_141e43070__vf2 (523 bytes)
// likely: that there is no result (heuristic)
void class_141e43070__vf2(struct class_141e43070 *this, void *a2)
{
    void *v1, *v2, *v3, *v6;
    uint64_t v4, v5, v7, v8, v9, v10;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    *(uint128_u *)local_50 = 0;
    local_40 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_50) /* likely */;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_68) /* likely */;
    v1 = *(ptr_u *)a2;
    if ((int32_t)VCALL(v1, 4)(v1, u"Caption", 0, local_50, 0, 0) /* likely */ >= 0) {
        v2 = *(ptr_u *)a2;
        if ((int32_t)VCALL(v2, 4)(v2, u"DriverVersion", 0, local_68, 0, 0) /* likely */ >= 0) {
            local_38 = 0;
            *(uint64_u *)local_30 = 0;
            local_28 = 0;
            *(uint64_u *)local_20 = 0;
            v3 = *(ptr_u *)&local_50[8];
            if (v3 == NULL || *(uint16_u *)v3 == 0) {
                v4 = 0;
            } else {
                v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
            }
            local_78 = 0;
            local_70 = v4;
            local_6c = v4;
            if ((int32_t)v4 < 1) {
                v5 = 0;
            } else {
                v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            }
            if ((uint32_t)v4 != 0) {
                memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
            }
            local_38 = v5;
            *(uint32_u *)local_30 = v4;
            *(uint32_u *)&local_30[4] = v4;
            v6 = *(ptr_u *)&local_68[8];
            if (v6 == NULL || *(uint16_u *)v6 == 0) {
                v7 = 0;
            } else {
                v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
            }
            local_78 = 0;
            local_70 = v7;
            local_6c = v7;
            if ((int32_t)v7 < 1) {
                v8 = 0;
            } else {
                v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            }
            if ((uint32_t)v7 != 0) {
                memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
            }
            local_28 = v8;
            *(uint32_u *)local_20 = v7;
            *(uint32_u *)&local_20[4] = v7;
            sub_140dc4e60(this->f0x8_64, &local_38);
            v9 = local_28;
            v10 = local_38;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"VideoController: %s (%s)", *(uint32_u *)local_30 != 0 ? v10 : (uint64_t)&g_141a682c0, *(uint32_u *)local_20 != 0 ? v9 : (uint64_t)&g_141a682c0) /* likely */;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_68) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_50) /* likely */;
    return;
}

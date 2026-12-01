/* class_141ea35c8::vf81 @ 0x140eee510
 * name: class_141ea35c8::vf81 (vtable); C name class_141ea35c8__vf81
 * 432 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee569 sub_140324c10
 *   0x140eee58a memcpy (import)
 *   0x140eee598 sub_1403ad960
 *   0x140eee5bd sub_1403963c0
 *   0x140eee5d0 sub_140324820
 *   0x140eee60c sub_140324c10
 *   0x140eee62d memcpy (import)
 *   0x140eee63b sub_1403ad960
 *   0x140eee663 sub_1403963c0
 *   0x140eee676 sub_140324820
 *   0x140eee683 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141e83a90 u"Node %s is running without a RunningChild"
 *   0x141e83bc0 u"Node %s is not running but has a RunningChild (%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ea35c8 (slot 81, overrides sub_140eee240; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141ea35c8 vtable_141ea35c8 [code]
 *   slot 81 of 0x141ea38a0 vtable_141ea38a0 [code]
 *   slot 81 of 0x141ea3b38 vtable_141ea3b38 [code]
 *   slot 81 of 0x141ea3dd0 vtable_141ea3dd0 [code]
 *   slot 81 of 0x141ea4068 vtable_141ea4068 [code]
 *   slot 81 of 0x141ea4300 vtable_141ea4300 [code]
 * interface:
 *   signature: i64@rax class_141ea35c8__vf81(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea1e00::vf79 at 0x140eedf15, through class_141ea1e00::vf81
 */
struct class_141ea35c8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0xc0_32 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eee510 class_141ea35c8__vf81 (432 bytes)
// likely: the result (heuristic)
uint64_t class_141ea35c8__vf81(struct class_141ea35c8 *this, uint64_t a2)
{
    uint32_t v1, v3, v8, v13;
    struct s_1403ad810_0 *v2, *v7;
    uint64_t v4, v6, v9, v11, v12;
    int32_t v5, v10;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = this->f0xc0_32;
    if ((uint32_t)a2 == 0) {
        if (v1 != -1) {
            v2 = (struct s_1403ad810_0 *)this->f0x58_64;
            if (v2 != NULL) {
                sub_1403ad960(v2, &local_18, 0);
                v3 = *(uint32_u *)local_10;
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 5;
                *(uint32_u *)&local_10[4] = 5;
                v4 = sub_140324c10(v2, 10, 8) /* likely */;
                local_18 = v4;
                v5 = *(uint32_u *)local_10;
                if (v5 == 0) {
                    v3 = v5;
                } else {
                    memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
                    v3 = *(uint32_u *)local_10;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Node %s is not running but has a RunningChild (%d)", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0, v1) /* likely */;
            *(uint64_u *)local_10 = 0;
            v6 = local_18;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            return 0;
        }
    } else if (v1 == -1) {
        v7 = (struct s_1403ad810_0 *)this->f0x58_64;
        if (v7 != NULL) {
            sub_1403ad960(v7, &local_18, 0);
            v8 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 5;
            *(uint32_u *)&local_10[4] = 5;
            v9 = sub_140324c10(v7, 10, 8) /* likely */;
            local_18 = v9;
            v10 = *(uint32_u *)local_10;
            if (v10 == 0) {
                v8 = v10;
            } else {
                memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_10;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Node %s is running without a RunningChild", v8 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v11 = local_18;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        return 0;
    }
    v12 = this->vt->vf82(this, a2) /* likely */;
    v13 = this->f0xc0_32;
    if ((uint32_t)v12 == 2) {
        return v13 == -1 ? 0 : (uint32_t)v12;
    }
    if (v13 == -1) {
        return v12;
    }
    this->f0xc0_32 = 0xffffffff;
    return v12;
}

/* class_141b5e8a8::vf49 @ 0x14033f950
 * name: class_141b5e8a8::vf49 (vtable); C name class_141b5e8a8__vf49
 * 324 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033f97c sub_1403b3460
 *   0x14033f9bb memset (import)
 *   0x14033f9e8 sub_140324c10
 *   0x14033fa0b memcpy (import)
 *   0x14033fa1b sub_1403c4d50
 *   0x14033fa3e sub_140324dd0
 *   0x14033fa53 sub_140324820
 *   0x14033fa6e (indirect)
 *   0x14033fa81 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b5e8a8 (slot 49, overrides sub_1403b3460) [likely]
 * vtable slots:
 *   slot 49 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: i32@rax class_141b5e8a8__vf49(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b3460_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x2c0_64 */

// 0x14033f950 class_141b5e8a8__vf49 (324 bytes)
// likely: the result (heuristic)
int32_t class_141b5e8a8__vf49(struct class_141b5e8a8 *this, void *a2, struct s_1403b3460_0 *a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    int32_t v4;
    void *v6;
    uint64_t local_858;
    uint8_t local_850[8];
    uint128_t local_838;
    uint32_t local_828;
    uint8_t local_824[2028];

    v1 = sub_1403b3460(this, a2, a3, a4);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (this->f0x2c0_64 == 0) {
        return v1;
    }
    local_838 = u128(0x5f0074006c0075, 0x61006600650044);
    local_828 = 95;
    memset(local_824, 0, 2028) /* likely */;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_858);
        v2 = *(uint32_u *)local_850;
    } else {
        local_858 = 0;
        *(uint32_u *)local_850 = 16;
        *(uint32_u *)&local_850[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_858 = v3;
        v4 = *(uint32_u *)local_850;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_850;
        }
    }
    sub_140324dd0(&local_838, v2 != 0 ? local_858 : (uint64_t)&g_141a682c0, 1024);
    *(uint64_u *)local_850 = 0;
    v5 = local_858;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    v6 = (void *)this->f0x2c0_64;
    VCALL(v6, 49)(v6, &local_838, a3, (uint32_t)a4) /* likely */;
    return (uint64_t)(uint32_t)v1;
}

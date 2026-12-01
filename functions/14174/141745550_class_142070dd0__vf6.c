/* class_142070dd0::vf6 @ 0x141745550
 * name: class_142070dd0::vf6 (vtable); C name class_142070dd0__vf6
 * 183 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417455a7 ordinal_18 (import)
 *   0x1417455ba ordinal_151 (import)
 *   0x1417455d8 ordinal_1 (import)
 *   0x1417455f9 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142070dd0 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i8@rax class_142070dd0__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x141745550 class_142070dd0__vf6 (183 bytes)
// likely: the result (heuristic)
int8_t class_142070dd0__vf6(struct class_142070dd0 *this, int32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint64_t local_220;

    if (a2 >= 0) {
        v1 = this->f0x20_64;
        local_220 = v1;
        local_230 = a2;
        local_22c = 0;
        local_228 = 1;
        v2 = ((fn_t)*(uint64_u *)&g_141a4be78)((uint32_t)(v1 + 1), &local_228, 0, 0, &local_230) /* likely */;
        if ((int32_t)v2 < 1) {
            return 0;
        }
        v2 = sub_14173dd87(this->f0x20_64, &local_228) /* likely */;
        if ((uint32_t)v2 == 0) {
            return 0;
        }
    }
    v3 = this->f0x20_64;
    local_238 = 16;
    v2 = ((fn_t)*(uint64_u *)&g_141a4bdf8)(v3, (void *)this + 8, &local_238) /* likely */;
    if (v2 == -1) {
        return 0;
    }
    this->f0x18_64 = v2;
    return 1;
}

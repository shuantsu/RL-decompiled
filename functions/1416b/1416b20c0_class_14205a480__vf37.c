/* class_14205a480::vf37 @ 0x1416b20c0
 * name: class_14205a480::vf37 (vtable); C name class_14205a480__vf37
 * 169 bytes, 15 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b20eb GetVersionExW (import)
 *   0x1416b215b __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14205a480 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i32@rax class_14205a480__vf37(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf1 at 0x1416b2574, through class_14205a480::vf37
 */
// 0x1416b20c0 class_14205a480__vf37 (169 bytes)
// likely: the result (heuristic)
int32_t class_14205a480__vf37(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;

    local_138 = 276;
    GetVersionExW(&local_138) /* likely */;
    v1 = local_128;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)a2 = 3;
        return v2;
    }
    if (v1 != 1) {
        if (v1 != 2) {
            return v1 - 1;
        }
        v3 = local_134;
        if (v3 != 5) {
            if (v3 != 6) {
                return v3;
            }
            *(uint32_u *)a2 = 1;
            return v3;
        }
        v4 = local_130;
        if (v4 == 0) {
            *(uint32_u *)a2 = 2;
            return v4;
        }
        v5 = v4 - 1;
        if (v5 > 1) {
            return v5;
        }
        *(uint32_u *)a2 = 0;
        return v5;
    }
    v6 = local_130;
    if (v6 != 0 && v6 != 10 && v6 != 90) {
        return v6;
    }
    v2 = v6;
    *(uint32_u *)a2 = 3;
    return v2;
}

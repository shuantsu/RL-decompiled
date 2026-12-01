/* class_141d83c60::vf8 @ 0x140c22520
 * name: class_141d83c60::vf8 (vtable); C name class_141d83c60__vf8
 * 199 bytes, 4 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2257a ordinal_18 (import)
 *   0x140c225ac ordinal_18 (import)
 *   0x140c225cd __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d83c60 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i32@rax class_141d83c60__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c22520 class_141d83c60__vf8 (199 bytes)
// likely: the result (heuristic)
int32_t class_141d83c60__vf8(struct class_141d83c60 *this, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    int32_t v4;
    uint64_t local_238;
    uint32_t local_228;
    uint64_t local_220;

    local_228 = 1;
    *(uint32_u *)a2 = 0;
    local_238 = 0;
    v1 = this->f0x20_64;
    local_220 = v1;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be78)((uint32_t)v1 + 1, 0, 0, &local_228, &local_238) /* likely */ != 0) {
        v2 = 0;
    } else {
        v3 = this->f0x20_64;
        local_220 = v3;
        local_228 = 1;
        v4 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be78)((uint32_t)v3 + 1, &local_228, 0, 0, &local_238) /* likely */;
        *(uint32_u *)a2 = v4 > 0;
        v2 = (uint32_t)~v4 >> 31;
    }
    return v2;
}

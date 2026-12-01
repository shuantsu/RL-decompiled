/* class_141e3f268::vf74 @ 0x140db81c0
 * name: class_141e3f268::vf74 (vtable); C name class_141e3f268__vf74
 * 190 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db822c sub_140db8280
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c4270 g_1422c4270 read 4
 * class: class_141e3f268 (slot 74, overrides _purecall) [likely]
 * vtable slots:
 *   slot 74 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i32@rax class_141e3f268__vf74(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140db81c0 class_141e3f268__vf74 (190 bytes)
// likely: the result (heuristic)
int32_t class_141e3f268__vf74(struct class_141e3f268 *this, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3;
    bool v2;
    uint32_t v4, v5, v7;
    int32_t v6;

    v1 = (uint64_t)a2 + 16;
    v2 = a2 == NULL;
    v3 = v2 ? 40 : (uint64_t)a2 + 24;
    if ((*(uint8_t *)v3 & 1) != 0) {
        v4 = 1;
    } else {
        v5 = (uint32_t)sub_140db8280(this, *(uint64_u *)(v2 ? 24 : (uint64_t)a2 + 8), v2 ? 32 : v1, 8, a4) /* likely */;
        *(uint32_u *)v3 = *(uint32_u *)v3 ^ ((*(uint32_u *)v3 ^ v5) & 1);
        v4 = v5;
    }
    v6 = *(uint32_u *)&g_1422c4270;
    if (v6 < 1) {
        v7 = 1;
    } else {
        v7 = v6 < 16 ? v6 : 16;
    }
    *(uint32_u *)a3 = *(uint32_u *)(v2 ? 32 : v1) / v7;
    return v4;
}

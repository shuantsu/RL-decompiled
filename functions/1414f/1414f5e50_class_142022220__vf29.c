/* class_142022220::vf29 @ 0x1414f5e50
 * name: class_142022220::vf29 (vtable); C name class_142022220__vf29
 * 130 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5e63 sub_1413cda30
 *   0x1414f5e79 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142022220 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf29(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

// 0x1414f5e50 class_142022220__vf29 (130 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf29(struct class_142022220 *this, struct s_1413cda30_0 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (void *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1) /* likely */;
        v3 = *(uint128_u *)v2;
        v4 = *(uint128_u *)(v2 + 16);
        v5 = *(uint128_u *)(v2 + 32);
        *(uint128_u *)local_38 = v3;
        *(uint128_u *)local_28 = v4;
        *(float_u *)&local_38[12] = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7)) * 0.05f;
        *(uint128_u *)a3 = *(uint128_u *)local_38;
        *(float_u *)&local_28[12] = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7)) * 0.05f;
        *(uint128_u *)(a3 + 16) = *(uint128_u *)local_28;
        *(uint128_u *)(a3 + 32) = v5;
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return (uint64_t)v1;
}

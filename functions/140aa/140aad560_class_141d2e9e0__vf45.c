/* class_141d2e9e0::vf45 @ 0x140aad560
 * name: class_141d2e9e0::vf45 (vtable); C name class_141d2e9e0__vf45
 * 73 bytes, 3 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2e9e0 (slot 45, overrides sub_1402edbb0) [likely]
 * vtable slots:
 *   slot 45 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: i32@rax class_141d2e9e0__vf45(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x120_32, f0x124_32, f0x128_32 */

// 0x140aad560 class_141d2e9e0__vf45 (73 bytes)
// likely: the result (heuristic)
int32_t class_141d2e9e0__vf45(struct class_141d2e9e0 *this, void *a2, void *a3)
{
    uint32_t v1, v2, v3;

    if (this->f0x58_64 == 0) {
        *(uint32_u *)a2 = 856;
        *(uint32_u *)a3 = 856;
        return 856;
    }
    v1 = this->f0x120_32;
    v2 = v1 * this->f0x128_32;
    *(uint32_u *)a2 = v1 * this->f0x124_32 + 856;
    v3 = v2 + 856;
    *(uint32_u *)a3 = v3;
    return v3;
}

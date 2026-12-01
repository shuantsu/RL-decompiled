/* class_141f1d828::vf4 @ 0x141042270
 * name: class_141f1d828::vf4 (vtable); C name class_141f1d828__vf4
 * 128 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410422d2 sub_140fa33b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1d828 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1d828 vtable_141f1d828 [code]
 * interface:
 *   signature: i64@rax class_141f1d828__vf4(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d828; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x141042270 class_141f1d828__vf4 (128 bytes)
// likely: the result (heuristic)
uint64_t class_141f1d828__vf4(struct class_141f1d828 *this, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)this->f0x10_64;
    v2 = (uint64_t)this->f0x18_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 48;
            if ((uint64_t)v1 == v2) break;
        }
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 != 0) {
        *(uint32_u *)a4 = *(uint32_u *)(v3 + 24);
        *(uint64_u *)a3 = *(uint64_u *)(v3 + 16);
        v1 = (void *)sub_140fa33b0(a3, a4);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
    }
    *(uint64_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    return (uint64_t)v1;
}

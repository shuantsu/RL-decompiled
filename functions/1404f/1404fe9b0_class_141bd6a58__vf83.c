/* class_141bd6a58::vf83 @ 0x1404fe9b0
 * name: class_141bd6a58::vf83 (vtable); C name class_141bd6a58__vf83
 * 136 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141bd6a58 (slot 83, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 83 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: i32@rax class_141bd6a58__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_8, f0x320_64, f0x328_32 */

// 0x1404fe9b0 class_141bd6a58__vf83 (136 bytes)
// likely: the result (heuristic)
int32_t class_141bd6a58__vf83(struct class_141bd6a58 *this, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v4;
    void *v2, *v3;
    int64_t v5;
    uint64_t v6, v7;

    if ((this->f0x2a8_8 & 4) != 0) {
        return 0;
    }
    v1 = this->f0x328_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = (void *)this->f0x320_64;
    v3 = v2 + 20;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return 1;
        }
        v3 = v3 + 64;
        v4 = v4 + 1;
    }
    v6 = ((int64_t)v4 << 6) + (uint64_t)v2;
    if (v6 != 0) {
        v7 = *(uint64_u *)(v6 + 48);
        if (v7 != 0) {
            *(uint64_u *)a3 = v7;
            *(uint32_u *)a4 = *(uint32_u *)(v6 + 56);
        }
    }
    return 1;
}

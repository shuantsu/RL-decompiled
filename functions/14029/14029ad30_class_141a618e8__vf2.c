/* class_141a618e8::vf2 @ 0x14029ad30
 * name: class_141a618e8::vf2 (vtable); C name class_141a618e8__vf2
 * 221 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141a618e8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141a618e8 vtable_141a618e8 [code]
 * interface:
 *   signature: void class_141a618e8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

struct class_141a618e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14029ad30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ad30_32) == 244, "");

// 0x14029ad30 class_141a618e8__vf2 (221 bytes)
// likely: that there is no result (heuristic)
void class_141a618e8__vf2(struct class_141a618e8 *this, struct class_141a62750 *a2)
{
    uint64_t v1, v3, v9, v10;
    int32_t v2, v4, v12, v13;
    struct s_14029ad30_32 *v5;
    uint32_t v6, v8;
    void *v7, *v11;

    if ((int32_t)a2->f0xc_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1 + a2->f0x18_64);
        if ((v5->f0xe8_8 & 3) != 0) {
            v5->f0xec_32 = 0xffffffff;
            v6 = 0xfffffffe;
        } else {
            v7 = (void *)this->f0x18_64;
            if ((uint32_t)v2 == *(uint32_u *)(v7 + v3)) {
                v8 = v2;
            } else {
                v9 = (int64_t)v2 << 3;
                do {
                    v10 = v9 + (uint64_t)v7;
                    v11 = v7 + ((int64_t)*(int32_u *)v10 << 3);
                    *(uint32_u *)v10 = *(uint32_u *)v11;
                    v12 = *(uint32_u *)v11;
                    v7 = (void *)this->f0x18_64;
                    v9 = (int64_t)v12 << 3;
                } while ((uint32_t)v12 != *(uint32_u *)(v7 + v9));
                v8 = v12;
            }
            v5->f0xec_32 = v8;
            *(uint32_u *)(v3 + this->f0x18_64 + 4) = v4;
            v6 = 0xffffffff;
            v2 = v2 + 1;
            v3 = v3 + 8;
        }
        v13 = v4 + 1;
        v5->f0xf0_32 = v6;
        v1 = v1 + 8;
        v4 = v13;
    } while (v4 < (int32_t)a2->f0xc_32);
    return;
}

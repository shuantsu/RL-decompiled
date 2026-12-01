/* class_141e41fb8::vf88 @ 0x140dc6d60
 * name: class_141e41fb8::vf88 (vtable); C name class_141e41fb8__vf88
 * 164 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141e41fb8 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: i64@rax class_141e41fb8__vf88(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xe0_64, f0xe8_32 */

// 0x140dc6d60 class_141e41fb8__vf88 (164 bytes)
// likely: the result (heuristic)
void *class_141e41fb8__vf88(struct class_141e41fb8 *this, void *a2, int32_t a3)
{
    int32_t v1, v5;
    uint64_t v2, v8;
    uint32_t v3, v7;
    void *v4, *v6;

    if (a3 > 254) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v1 = this->f0xe8_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = this->f0xe0_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)this + 216 : 0) | v2) + ((((int64_t)v1 - 1) & (uint64_t)(uint8_t)a3) << 2));
    if (v3 == -1) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v4 = (void *)this->f0xa0_64;
    v5 = v3;
    for (;;) {
        v6 = v4 + (int64_t)v5 * 20;
        if (*(uint8_t *)v6 == (uint8_t)a3) break;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 == -1) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v5 = v7;
    }
    v8 = v6 == NULL ? 0 : (uint64_t)v6 + 4;
    if (v8 != 0) {
        *(uint64_u *)a2 = *(uint64_u *)v8;
        return a2;
    }
    *(uint64_u *)a2 = 0;
    return a2;
}

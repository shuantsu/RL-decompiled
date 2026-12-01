/* class_141eeef88::vf1 @ 0x140f59ba0
 * name: class_141eeef88::vf1 (vtable); C name class_141eeef88__vf1
 * 279 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59bb8 sub_140f0f1a0
 *   0x140f59bd9 (indirect)
 *   0x140f59c0a (indirect)
 *   0x140f59c38 sub_1402d7bd0
 *   0x140f59c55 sub_140324c10
 *   0x140f59c70 memcpy (import)
 *   0x140f59c85 (indirect)
 *   0x140f59c96 sub_140ef1560
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eeef88 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141eeef88 vtable_141eeef88 [code]
 * interface:
 *   signature: i32@rax class_141eeef88__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef1560_1; /* likely: accessed elsewhere (types.h) */

struct class_141eeef88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

// 0x140f59ba0 class_141eeef88__vf1 (279 bytes)
// likely: the result (heuristic)
int32_t class_141eeef88__vf1(struct class_141eeef88 *this, struct s_140ef1560_1 *a2)
{
    void *v1, *v3, *v4, *v12;
    uint64_t v2, v11;
    int32_t v5, v6, v7, v8, v9, v10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_140f0f1a0(this) == 0) {
        return 0;
    }
    v1 = (void *)this->f0x8_64;
    shadow_3 = 0;
    v2 = VCALL(v1, 9)(v1, &shadow_3) /* likely */;
    while ((uint32_t)v2 != 0) {
        if (shadow_3 == 0) {
            return 0;
        }
        v3 = (void *)this->f0x8_64;
        shadow_2 = 0;
        v4 = (void *)this + 32;
        if ((uint32_t)VCALL(v3, 15)(v3, v4, 1024, &shadow_2) /* likely */ == 0) {
            return 0;
        }
        v5 = shadow_2;
        if (v5 < 1) {
            return 0;
        }
        v6 = this->f0x18_32;
        v7 = this->f0x1c_32;
        v8 = v6 + v5;
        this->f0x18_32 = v8;
        if (v8 <= v7) {
            v9 = v5;
            goto continue_b10;
        }
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 1);
        this->f0x1c_32 = v10;
        v11 = this->f0x10_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x10_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
        }
        v9 = shadow_2;
    continue_b10:
        memcpy(v6 + this->f0x10_64, v4, (int64_t)v9) /* likely */;
        v12 = (void *)this->f0x8_64;
        v2 = VCALL(v12, 9)(v12, &shadow_3) /* likely */;
    }
    sub_140ef1560(this, a2);
    return 1;
}

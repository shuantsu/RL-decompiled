/* class_14209ad88::vf4 @ 0x1418cac30
 * name: class_14209ad88::vf4 (vtable); C name class_14209ad88__vf4
 * 269 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cac4b (indirect)
 *   0x1418cacb2 sub_1418d10d0
 *   0x1418cad09 sub_141809e90
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209ad88 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: i64@rax class_14209ad88__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x1418cac30 class_14209ad88__vf4 (269 bytes)
// likely: the result (heuristic)
uint64_t class_14209ad88__vf4(struct class_14209ad88 *this, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v7;
    uint32_t v3, v6;
    void *v5, *v8;
    uint128_t v9;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = VCALL(a2, 2)(a2) /* likely */;
    if ((uint32_t)((this->f0x18_64 - this->f0x10_64) >> 5) != 0) {
        v2 = this->f0x10_64;
        v3 = 0;
        do {
            v4 = ((uint64_t)v3 << 5) + v2;
            if (*(uint64_u *)(v4 + 8) == v1 && *(uint64_u *)v4 == (uint64_t)a3) {
                v5 = (void *)(v4 + 24);
                *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                return *(uint64_u *)(v4 + 16);
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v3 < (uint32_t)((this->f0x18_64 - v2) >> 5));
    }
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0;
    if ((uint8_t)sub_1418d10d0(this, a3, v1, local_28) == 0) {
        return 0;
    }
    v7 = this->f0x18_64;
    *(uint32_u *)&local_18[8] = 1;
    if (this->f0x20_64 <= v7) {
        sub_141809e90((void *)this + 16, (uint32_t)(((int64_t)(v7 - this->f0x10_64) >> 5 << 1) + 2));
    }
    v8 = (void *)this->f0x18_64;
    v9 = *(uint128_u *)local_18;
    *(uint128_u *)v8 = *(uint128_u *)local_28;
    *(uint128_u *)(v8 + 16) = v9;
    this->f0x18_64 = this->f0x18_64 + 32;
    return v9;
}

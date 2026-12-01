/* class_141c348f0::vf122 @ 0x1405f8030
 * name: class_141c348f0::vf122 (vtable); C name class_141c348f0__vf122
 * 377 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f8043 (indirect)
 *   0x1405f808d sub_1402d7bd0
 *   0x1405f80b1 sub_140324c10
 *   0x1405f80e1 memmove (import)
 *   0x1405f8118 (indirect)
 *   0x1405f812f sub_1402d7bd0
 *   0x1405f8153 sub_140324c10
 *   0x1405f818e (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c348f0 (slot 122, overrides sub_1405f7d70) [likely]
 * vtable slots:
 *   slot 122 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: void class_141c348f0__vf122(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x15c_32 */

// 0x1405f8030 class_141c348f0__vf122 (377 bytes)
// likely: that there is no result (heuristic)
void class_141c348f0__vf122(struct class_141c348f0 *this, int32_t a2)
{
    int32_t v1, v2, v3, v4, v5, v8;
    uint64_t v6, v7, v9, v10, v11, v12, v13;

    this->vt->vf125(this) /* likely */;
    if (a2 < 1) {
        return;
    }
    v1 = this->f0x158_32;
    v2 = a2 - 1;
    v3 = v1 + 1;
    this->f0x158_32 = v3;
    v4 = this->f0x15c_32;
    if (v2 >= v1) {
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 88);
            this->f0x15c_32 = v5;
            v6 = this->f0x150_64;
            if (v6 != 0 || v5 >= 1) {
                this->f0x150_64 = sub_140324c10(v6, (uint32_t)(v5 * 88), 8) /* likely */;
            }
        }
        v7 = (int64_t)v1 * 88 + this->f0x150_64;
        *(uint128_u *)v7 = 0;
        *(uint128_u *)(v7 + 16) = 0;
        *(uint128_u *)(v7 + 32) = 0;
        *(uint128_u *)(v7 + 48) = 0;
        *(uint128_u *)(v7 + 64) = 0;
        *(uint64_u *)(v7 + 80) = 0;
        this->vt->vf128(this, (uint32_t)v1) /* likely */;
    } else {
        if (v3 > v4) {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 88);
            this->f0x15c_32 = v8;
            v9 = this->f0x150_64;
            if (v9 != 0 || v8 >= 1) {
                this->f0x150_64 = sub_140324c10(v9, (uint32_t)(v8 * 88), 8) /* likely */;
            }
        }
        v10 = this->f0x150_64;
        v11 = (int64_t)a2 * 88;
        v12 = v11 - 88;
        memmove(v11 + v10, v12 + v10, (int64_t)(v1 - v2) * 88, v10) /* likely */;
        v13 = v12 + this->f0x150_64;
        *(uint128_u *)v13 = 0;
        *(uint128_u *)(v13 + 16) = 0;
        *(uint128_u *)(v13 + 32) = 0;
        *(uint128_u *)(v13 + 48) = 0;
        *(uint128_u *)(v13 + 64) = 0;
        *(uint64_u *)(v13 + 80) = 0;
        this->vt->vf128(this, (uint32_t)v2) /* likely */;
    }
    return;
}

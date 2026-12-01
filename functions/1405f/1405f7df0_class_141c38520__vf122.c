/* class_141c38520::vf122 @ 0x1405f7df0
 * name: class_141c38520::vf122 (vtable); C name class_141c38520__vf122
 * 461 bytes, 20 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f7e0e (indirect)
 *   0x1405f7e3e sub_140324c10
 *   0x1405f7e4f sub_14037bae0
 *   0x1405f7e94 sub_1402d7bd0
 *   0x1405f7eba sub_140324c10
 *   0x1405f7ef3 memmove (import)
 *   0x1405f7f27 sub_1402d7bd0
 *   0x1405f7f4d sub_140324c10
 *   0x1405f7f70 memset (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c38520 (slot 122, overrides sub_1405f7d80) [likely]
 * vtable slots:
 *   slot 122 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: i64@rax class_141c38520__vf122(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x148_64, f0x150_32, f0x154_32, f0x170_64, f0x178_32, f0x17c_32 */

// 0x1405f7df0 class_141c38520__vf122 (461 bytes)
// likely: the result (heuristic)
uint64_t class_141c38520__vf122(struct class_141c38520 *this, int32_t a2)
{
    uint64_t v1, v4, v10, v13, v14, v15, v16, v17;
    int32_t v2, v5, v6, v7, v8, v9, v11, v12;
    void *v3;

    v1 = a2;
    this->vt->vf125(this) /* likely */;
    v2 = this->f0x138_32;
    this->f0x150_32 = 0;
    if (this->f0x154_32 == 0) {
        v3 = NULL;
    } else {
        this->f0x154_32 = 0;
        v4 = this->f0x148_64;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140324c10(v4, 0, 8) /* likely */;
            this->f0x148_64 = (uint64_t)v3;
        }
    }
    if (v2 >= 1) {
        sub_14037bae0((void *)this + 328, (uint32_t)v2);
        v3 = (void *)this->f0x148_64;
        *(uint32_u *)v3 = 0x3f800000;
    }
    if (a2 < 0) {
        return (uint64_t)v3;
    }
    v5 = this->f0x17c_32;
    v6 = this->f0x178_32;
    if (a2 >= v6) {
        v7 = a2 - v6 + 1;
        v8 = v7 + v6;
        this->f0x178_32 = v8;
        if (v8 > v5) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v5, 32);
            this->f0x17c_32 = v9;
            v10 = this->f0x170_64;
            if (v10 != 0 || v9 >= 1) {
                this->f0x170_64 = sub_140324c10(v10, (uint32_t)(v9 << 5), 8) /* likely */;
            }
        }
        memset(((int64_t)v6 << 5) + this->f0x170_64, 0, (int64_t)v7 << 5) /* likely */;
    } else {
        v11 = v6 + 1;
        this->f0x178_32 = v11;
        if (v11 > v5) {
            v12 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v5, 32);
            this->f0x17c_32 = v12;
            v13 = this->f0x170_64;
            if (v13 != 0 || v12 >= 1) {
                this->f0x170_64 = sub_140324c10(v13, (uint32_t)(v12 << 5), 8) /* likely */;
            }
        }
        v14 = this->f0x170_64;
        v15 = v1 << 5;
        memmove(((int64_t)(a2 + 1) << 5) + v14, v15 + v14, (int64_t)(v6 - a2) << 5, v14) /* likely */;
        v16 = v15 + this->f0x170_64;
        *(uint128_u *)v16 = 0;
        *(uint128_u *)(v16 + 16) = 0;
    }
    v3 = (void *)this->f0x170_64;
    v17 = (v1 << 5) + (uint64_t)v3;
    *(uint32_u *)v17 = 0x3f800000;
    *(uint32_u *)(v17 + 8) = 0x3e800000;
    *(uint32_u *)(v17 + 12) = 0x3f800000;
    *(uint32_u *)(v17 + 16) = 0x3f800000;
    return (uint64_t)v3;
}

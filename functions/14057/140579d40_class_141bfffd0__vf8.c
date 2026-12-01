/* class_141bfffd0::vf8 @ 0x140579d40
 * name: class_141bfffd0::vf8 (vtable); C name class_141bfffd0__vf8
 * 195 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140579d4d class_141bff928::vf8
 *   0x140579da8 sub_1402d7bd0
 *   0x140579dca sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bfffd0 (slot 8, overrides class_141bff928::vf8; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141bfffd0 vtable_141bfffd0 [code]
 *   slot 8 of 0x141c00678 vtable_141c00678 [code]
 * interface:
 *   signature: i64@rax class_141bfffd0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfffd0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32, f0x2e0_64, f0x2e8_32 */

// 0x140579d40 class_141bfffd0__vf8 (195 bytes)
// likely: the result (heuristic)
uint64_t class_141bfffd0__vf8(struct class_141bfffd0 *this)
{
    void *v1;
    uint64_t v2, v4, v8, v9;
    int32_t v3, v5, v6, v7, v10;

    v1 = (void *)class_141bff928__vf8((struct class_141bff928 *)this);
    if ((int32_t)this->f0x2e8_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v1 = (void *)this->f0x2e0_64;
        v4 = *(uint64_u *)(v1 + v2);
        if (v4 == 0) goto continue_b8;
        v5 = this->f0x78_32;
        v6 = this->f0x7c_32;
        v7 = v5 + 1;
        this->f0x78_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            this->f0x7c_32 = v8;
            v9 = this->f0x70_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                this->f0x70_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v1 = (void *)this->f0x70_64;
        *(uint64_u *)(v1 + ((int64_t)v5 << 3)) = v4;
    continue_b8:
        v10 = v3 + 1;
        v2 = v2 + 8;
        v3 = v10;
    } while (v3 < (int32_t)this->f0x2e8_32);
    return (uint64_t)v1;
}

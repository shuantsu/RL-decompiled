/* class_141b7eaa0::vf196 @ 0x1405f6520
 * name: class_141b7eaa0::vf196 (vtable); C name class_141b7eaa0__vf196
 * 188 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f656f sub_140324c10
 *   0x1405f658a memcpy (import)
 *   0x1405f65ae (indirect)
 *   0x1405f65c6 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 196, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 196 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 196 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 196 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 196 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 196 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 196 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 196 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 196 of 0x141b99500 vtable_141b99500 [code]
 *   slot 196 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 196 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 196 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 196 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 196 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 196 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 196 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 196 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf196(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32 */

// 0x1405f6520 class_141b7eaa0__vf196 (188 bytes)
// likely: the result (heuristic)
uint64_t class_141b7eaa0__vf196(struct class_141b7eaa0 *this)
{
    uint64_t v1, v2, v4, v5;
    int32_t v3;
    void *v6;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    local_18 = 0;
    local_10 = 0;
    local_c = 0;
    if ((void *)&local_18 == &this->f0x80_64) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = this->f0x88_32;
        if (v3 < 1) {
            v1 = 0;
            v2 = 0;
        } else {
            local_10 = 0;
            local_c = v3;
            v2 = sub_140324c10(0, (uint32_t)(v3 << 3), 8) /* likely */;
            local_18 = v2;
            memcpy(v2, this->f0x80_64, (int64_t)(int32_t)this->f0x88_32 << 3) /* likely */;
            v1 = this->f0x88_32;
        }
        local_10 = v1;
    }
    if ((int32_t)v1 >= 1) {
        v4 = v2;
        v5 = (uint32_t)v1;
        do {
            v6 = *(ptr_u *)v4;
            if (v6 != NULL) {
                v1 = VCALL(v6, 87)(v6) /* likely */;
            }
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (v2 != 0) {
        v1 = sub_140324820(v2) /* likely */;
    }
    return v1;
}

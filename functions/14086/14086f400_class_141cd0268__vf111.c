/* class_141cd0268::vf111 @ 0x14086f400
 * name: class_141cd0268::vf111 (vtable); C name class_141cd0268__vf111
 * 279 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f43a sub_1402d7bd0
 *   0x14086f460 sub_140324c10
 *   0x14086f488 (indirect)
 *   0x14086f4ae sub_1402d7bd0
 *   0x14086f4d6 sub_140324c10
 *   0x14086f4fc sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd0268 (slot 111, introduced)
 * vtable slots:
 *   slot 111 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: void class_141cd0268__vf111(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cd0268::vf109 at 0x14086bf70, through class_141cd0268::vf111
 */
struct class_141cd0268; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64, f0x1b0_32, f0x1b4_32 */

// 0x14086f400 class_141cd0268__vf111 (279 bytes)
// likely: that there is no result (heuristic)
void class_141cd0268__vf111(struct class_141cd0268 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v7, v8, v9;
    int32_t v4, v5, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 1;
    v1 = sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_10[4] = v1;
    v2 = local_18;
    if (v2 != 0 || (int32_t)v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        local_18 = v3;
    } else {
        v3 = 0;
    }
    *(uint32_u *)v3 = 0;
    this->vt->vf108(this, a2, a3, &local_18, 0, 0) /* likely */;
    v4 = this->f0x1b0_32;
    v5 = v4 + 1;
    this->f0x1b0_32 = v5;
    v6 = this->f0x1b4_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        this->f0x1b4_32 = v7;
        v8 = this->f0x1a8_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0x1a8_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0x1a8_64 + ((int64_t)v4 << 3)) = a3;
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}

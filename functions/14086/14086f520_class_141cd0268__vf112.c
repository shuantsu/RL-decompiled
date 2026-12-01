/* class_141cd0268::vf112 @ 0x14086f520
 * name: class_141cd0268::vf112 (vtable); C name class_141cd0268__vf112
 * 436 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f570 memmove (import)
 *   0x14086f58d sub_1402d7bd0
 *   0x14086f5bd sub_140324c10
 *   0x14086f5e7 sub_1402d7bd0
 *   0x14086f610 sub_140324c10
 *   0x14086f643 sub_1402d7bd0
 *   0x14086f667 sub_140324c10
 *   0x14086f69d (indirect)
 *   0x14086f6b3 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd0268 (slot 112, introduced)
 * vtable slots:
 *   slot 112 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: void class_141cd0268__vf112(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cd0268::vf110 at 0x14086c305, through class_141cd0268::vf112
 */
struct class_141cd0268; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64, f0x1b0_32, f0x1b4_32 */

// 0x14086f520 class_141cd0268__vf112 (436 bytes)
// likely: that there is no result (heuristic)
void class_141cd0268__vf112(struct class_141cd0268 *this, uint64_t a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v5, v8, v9, v10;
    uint64_t v2, v3, v4, v6, v7, v12, v13;
    void *v11;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = ~a4 + this->f0x1b0_32;
    if (v1 != 0) {
        v2 = this->f0x1a8_64;
        memmove(v2 + ((int64_t)a4 << 3), v2 + ((int64_t)(a4 + 1) << 3), (int64_t)v1 << 3, v2) /* likely */;
    }
    this->f0x1b0_32 = this->f0x1b0_32 - 1;
    v3 = sub_1402d7bd0(this->f0x1b0_32, this->f0x1b4_32, 8);
    if ((uint32_t)v3 != this->f0x1b4_32) {
        this->f0x1b4_32 = v3;
        v4 = this->f0x1a8_64;
        if (v4 != 0 || (int32_t)v3 >= 1) {
            this->f0x1a8_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
        }
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 1;
    v5 = (uint32_t)sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_10[4] = v5;
    v6 = local_18;
    if (v6 != 0 || v5 >= 1) {
        v7 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        local_18 = v7;
    } else {
        v7 = 0;
    }
    *(uint32_u *)v7 = 1;
    if (this->f0x1b0_32 == 0) {
        v8 = *(uint32_u *)local_10;
        v9 = v8 + 1;
        *(uint32_u *)local_10 = v9;
        v10 = *(uint32_u *)&local_10[4];
        if (v9 <= v10) {
            v11 = (void *)local_18;
        } else {
            v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 4);
            *(uint32_u *)&local_10[4] = v12;
            v11 = (void *)local_18;
            if (v11 != NULL || (int32_t)v12 >= 1) {
                v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 2), 8) /* likely */;
                local_18 = (uint64_t)v11;
            }
        }
        *(uint32_u *)(v11 + ((int64_t)v8 << 2)) = 2;
    }
    this->vt->vf108(this, a2, a3, &local_18, 0, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v13 = local_18;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}

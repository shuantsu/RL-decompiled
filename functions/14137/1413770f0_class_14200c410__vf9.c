/* class_14200c410::vf9 @ 0x1413770f0
 * name: class_14200c410::vf9 (vtable); C name class_14200c410__vf9
 * 258 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137711f sub_141376b30
 *   0x141377130 (indirect)
 *   0x14137716b (indirect)
 *   0x141377196 (indirect)
 *   0x1413771b6 (indirect)
 *   0x1413771d3 memcpy (import)
 * structure: 10 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 9, overrides sub_141377200) [likely]
 * vtable slots:
 *   slot 9 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i64@rax class_14200c410__vf9(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x24_64, f0x28_32, f0x30_64 */

// 0x1413770f0 class_14200c410__vf9 (258 bytes)
// likely: the result (heuristic)
uint64_t class_14200c410__vf9(struct class_14200c410 *this, uint64_t a2, int32_t a3)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v3, v4;
    uint64_t v7, v9;

    if (this->f0x20_32 != 2) {
        if (this->f0x18_64 == 0) goto L_b13;
        sub_141376b30(this);
        v1 = (void *)this->f0x10_64;
        if (v1 == NULL) goto L_b13;
        if ((uint8_t)VCALL(v1, 3)(v1) /* likely */ == 0) goto L_b13;
        this->f0x20_64 = 2;
        this->f0x28_32 = 0;
    }
    v2 = this->f0x24_32;
    if ((int32_t)(8184 - v2) < a3) {
        v3 = this->f0x20_32;
        if (v3 == 1) {
            v4 = this->f0x28_32;
            if (v4 != v2) {
                v5 = (void *)this->f0x10_64;
                this->f0x30_64 = VCALL(v5, 15)(v5, (int64_t)(int32_t)(v2 - v4), 1) /* likely */;
            }
            this->f0x24_64 = 0;
        } else if (v3 == 2) {
            v6 = (void *)this->f0x10_64;
            v7 = VCALL(v6, 9)(v6, this->f0x18_64, v2) /* likely */;
            this->f0x30_64 = this->f0x30_64 + (int32_t)v7;
            this->f0x24_32 = 0;
        }
        if (a3 >= 4097) goto L_b13;
    }
    memcpy(this->f0x24_32 + this->f0x18_64, a2, (int64_t)a3) /* likely */;
    this->f0x24_32 = this->f0x24_32 + a3;
    return (uint32_t)a3;
L_b13:
    v8 = (void *)this->f0x10_64;
    v9 = VCALL(v8, 9)(v8, a2, (uint32_t)a3) /* likely */;
    if ((int32_t)v9 < 1) {
        return v9;
    }
    this->f0x30_64 = this->f0x30_64 + (int32_t)v9;
    return v9;
}

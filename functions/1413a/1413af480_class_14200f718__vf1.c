/* class_14200f718::vf1 @ 0x1413af480
 * name: class_14200f718::vf1 (vtable); C name class_14200f718__vf1
 * 246 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413af518 (indirect)
 *   0x1413af53c memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f718 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14200f718 vtable_14200f718 [code]
 * interface:
 *   signature: void class_14200f718__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

// 0x1413af480 class_14200f718__vf1 (246 bytes)
// likely: that there is no result (heuristic)
void class_14200f718__vf1(struct class_14200f718 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v9, v10, v12;
    bool v4;
    void *v5, *v6, *v7, *v11;
    uint32_t v8;
    uint64_t local_28;
    uint64_t local_20;

    if (a3 == 0) {
        return;
    }
    v1 = this->f0x40_64;
    v2 = 0;
    v3 = 0;
    while (v2 < v1) {
        v4 = v2 > 15;
        if (v4) {
            v5 = (void *)(this->f0x48_64 - 384);
        } else {
            v5 = (void *)this + 96;
        }
        v6 = v5 + v3;
        if (v4) {
            v7 = (void *)(this->f0x48_64 - 384);
        } else {
            v7 = (void *)this + 96;
        }
        v8 = *(uint32_u *)(v7 + v3);
        if (v8 == 0) {
            v9 = *(uint8_t *)(v6 + 16);
            v10 = *(uint64_u *)(v6 + 8);
        } else {
            if (v8 != 2) goto continue_b15;
            v11 = *(ptr_u *)(v6 + 8);
            if (v11 == NULL) goto continue_b15;
            VCALL(v11, 4)(v11, &local_28) /* likely */;
            v9 = local_20;
            v10 = local_28;
        }
        v12 = a3 < v9 ? a3 : v9;
        memcpy(a2, v10, v12) /* likely */;
        a3 = a3 - v12;
        a2 = a2 + v12;
    continue_b15:
        if (a3 == 0) break;
        v2 = v2 + 1;
        v3 = v3 + 24;
    }
    return;
}

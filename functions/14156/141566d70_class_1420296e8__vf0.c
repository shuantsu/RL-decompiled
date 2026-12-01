/* class_1420296e8::vf0 @ 0x141566d70
 * name: class_1420296e8::vf0 (vtable); C name class_1420296e8__vf0
 * 248 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566d91 sub_141637630
 *   0x141566da4 (indirect)
 *   0x141566db4 (indirect)
 *   0x141566de1 (indirect)
 *   0x141566e11 (indirect)
 *   0x141566e45 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 0, overrides sub_141637630) [likely]
 * vtable slots:
 *   slot 0 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x70_64, f0x78_64, f0x88_64, f0x90_64 */

// 0x141566d70 class_1420296e8__vf0 (248 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf0(struct class_1420296e8 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    void *v3, *v6, *v9;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    if (this->f0x48_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 72) /* likely */;
    }
    if (this->f0x50_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 80) /* likely */;
    }
    v1 = this->f0x60_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(this->f0x58_64 + (v2 << 3));
            if (*(uint64_u *)v3 != 0) {
                ((fn_t)a3)(a2, v3) /* likely */;
            }
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v4 = this->f0x78_64;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(this->f0x70_64 + (v5 << 3));
            if (*(uint64_u *)v6 != 0) {
                ((fn_t)a3)(a2, v6) /* likely */;
            }
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    v7 = this->f0x90_64;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = (void *)(this->f0x88_64 + (v8 << 3));
        if (*(uint64_u *)v9 != 0) {
            ((fn_t)a3)(a2, v9) /* likely */;
        }
        v8 = v8 + 1;
    } while (v8 < v7);
    return;
}

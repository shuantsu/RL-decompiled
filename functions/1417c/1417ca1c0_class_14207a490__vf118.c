/* class_14207a490::vf118 @ 0x1417ca1c0
 * name: class_14207a490::vf118 (vtable); C name class_14207a490__vf118
 * 247 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ca1eb (indirect)
 *   0x1417ca210 (indirect)
 *   0x1417ca21e (indirect)
 *   0x1417ca291 (indirect)
 *   0x1417ca29f __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207a490 (slot 118, introduced)
 * vtable slots:
 *   slot 118 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf118(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64, f0x990_64, f0x998_64 */

// 0x1417ca1c0 class_14207a490__vf118 (247 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf118(struct class_14207a490 *this, uint64_t a2)
{
    uint32_t v1, v3, v4, v8;
    void *v2, *v5, *v6, *v9;
    uint64_t v7, v10;
    uint32_t local_78;
    uint64_t local_68;

    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v1 = 0;
        for (;;) {
            v2 = (void *)(uint64_t)this->vt;
            local_78 = 43;
            local_68 = a2;
            ((struct class_14207a490_vtbl *)v2)->vf172(this, &local_78, v1) /* likely */;
            v3 = v1 + 1;
            if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    v4 = (uint32_t)((this->f0x998_64 - this->f0x990_64) >> 3);
    if (v4 == 0) {
        v5 = (void *)this->f0x628_64;
        VCALL(v5, 82)(v5, a2) /* likely */;
        return;
    }
    v6 = (void *)this->f0x990_64;
    v7 = 0;
    while (*(uint64_u *)v6 != a2) {
        v8 = (uint32_t)v7 + 1;
        if (v8 >= v4) {
            v5 = (void *)this->f0x628_64;
            VCALL(v5, 82)(v5, a2) /* likely */;
            return;
        }
        v6 = v6 + 8;
        v7 = v8;
    }
    v9 = (void *)this->f0x998_64;
    v10 = this->f0x990_64;
    if ((uint32_t)v7 != (uint32_t)(((uint64_t)v9 - v10) >> 3) - 1) {
        *(uint64_u *)(v10 + (v7 << 3)) = *(uint64_u *)(v9 - 8);
    }
    this->f0x998_64 = this->f0x998_64 - 8;
    v5 = (void *)this->f0x628_64;
    VCALL(v5, 82)(v5, a2) /* likely */;
    return;
}

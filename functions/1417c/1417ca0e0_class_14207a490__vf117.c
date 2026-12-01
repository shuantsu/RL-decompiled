/* class_14207a490::vf117 @ 0x1417ca0e0
 * name: class_14207a490::vf117 (vtable); C name class_14207a490__vf117
 * 217 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ca10e (indirect)
 *   0x1417ca13e sub_141753c30
 *   0x1417ca157 (indirect)
 *   0x1417ca17c (indirect)
 *   0x1417ca18a (indirect)
 *   0x1417ca19f __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207a490 (slot 117, introduced)
 * vtable slots:
 *   slot 117 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf117(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64, f0x990_64, f0x998_64, f0x9a0_64 */

// 0x1417ca0e0 class_14207a490__vf117 (217 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf117(struct class_14207a490 *this)
{
    void *v1, *v5;
    uint64_t v2, v3;
    uint32_t v4, v6;
    uint32_t local_68;
    uint64_t local_58;

    v1 = (void *)this->f0x628_64;
    v2 = VCALL(v1, 81)(v1) /* likely */;
    if (v2 != 0) {
        v3 = this->f0x998_64;
        if (this->f0x9a0_64 <= v3) {
            sub_141753c30((void *)this + 2448, (uint32_t)(((int64_t)(v3 - this->f0x990_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)this->f0x998_64 = v2;
        this->f0x998_64 = this->f0x998_64 + 8;
    }
    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v4 = 0;
        for (;;) {
            v5 = (void *)(uint64_t)this->vt;
            local_68 = 42;
            local_58 = v2;
            ((struct class_14207a490_vtbl *)v5)->vf172(this, &local_68, v4) /* likely */;
            v6 = v4 + 1;
            if (v6 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v4 = v6;
            } else {
                break;
            }
        }
    }
    return;
}

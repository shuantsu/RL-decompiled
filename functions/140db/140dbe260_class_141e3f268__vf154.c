/* class_141e3f268::vf154 @ 0x140dbe260
 * name: class_141e3f268::vf154 (vtable); C name class_141e3f268__vf154
 * 296 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbe2b5 sub_140dc1340
 *   0x140dbe2d8 (indirect)
 *   0x140dbe2e6 (indirect)
 *   0x140dbe364 (indirect)
 *   0x140dbe37a __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 154, overrides _purecall) [likely]
 * vtable slots:
 *   slot 154 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf154(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64 */

// 0x140dbe260 class_141e3f268__vf154 (296 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf154(struct class_141e3f268 *this, void *a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v6;
    bool v2;
    uint64_t v4;
    uint8_t local_68[64];

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 16);
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1 + 24);
    }
    v4 = (uint64_t)this + ((uint64_t)a3 << 3) + 888;
    if ((uint64_t)v3 == *(uint64_u *)v4) {
        return;
    }
    if (!v2) {
        sub_140dc1340(v1, this);
    }
    v5 = *(ptr_u *)v4;
    if (v5 != v3) {
        *(ptr_u *)v4 = v3;
        if (v3 != NULL) {
            VCALL(v3, 1)(v3) /* likely */;
        }
        if (v5 != NULL) {
            VCALL(v5, 2)(v5) /* likely */;
        }
    }
    v6 = (void *)this->f0xa8_64;
    VCALL(v6, 33)(v6, 8, local_68, this->f0x3b8_64, this->f0x378_64, this->f0x380_64, this->f0x388_64, this->f0x390_64, this->f0x398_64, this->f0x3a0_64, this->f0x3a8_64, this->f0x3b0_64) /* likely */;
    return;
}

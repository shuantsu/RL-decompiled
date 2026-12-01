/* class_141e3f268::vf149 @ 0x140dbdf40
 * name: class_141e3f268::vf149 (vtable); C name class_141e3f268__vf149
 * 402 bytes, 8 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbdfa4 sub_140db72e0
 *   0x140dbe00f sub_140dac9d0
 *   0x140dbe08f (indirect)
 *   0x140dbe0b1 (indirect)
 *   0x140dbe0bf __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 149, overrides _purecall) [likely]
 * vtable slots:
 *   slot 149 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf149(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0x190_32, f0x1bc_32, f0x324_32, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_64, f0x3c8_32 */

// 0x140dbdf40 class_141e3f268__vf149 (402 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf149(struct class_141e3f268 *this, void *a2)
{
    void *v1, *v4, *v5, *v9;
    uint64_t v2, v3;
    uint32_t v6, v7;
    bool v8;
    uint8_t local_58[64];

    v1 = (void *)this + 396;
    v2 = a2 == NULL ? 24 : (uint64_t)a2 + 8;
    *(uint128_u *)v1 = *(uint128_u *)v2;
    *(uint128_u *)((void *)this + 412) = *(uint128_u *)(v2 + 16);
    *(uint128_u *)((void *)this + 428) = *(uint128_u *)(v2 + 32);
    this->f0x1bc_32 = *(uint32_u *)(v2 + 48);
    v3 = sub_140db72e0(this, v1, (void *)this + 448);
    v4 = (void *)this->f0x3c0_64;
    if (v4 == NULL) {
        v5 = (void *)this->f0xa8_64;
        VCALL(v5, 36)(v5, v3, this->f0x324_32) /* likely */;
        return;
    }
    v6 = this->f0x190_32;
    v7 = this->f0x3c8_32;
    v8 = v6 != 0;
    if (v8) {
        if (v7 == 0) {
            v5 = (void *)this->f0xa8_64;
            VCALL(v5, 36)(v5, v3, this->f0x324_32) /* likely */;
            return;
        }
    } else if (v7 != 0) {
        v5 = (void *)this->f0xa8_64;
        VCALL(v5, 36)(v5, v3, this->f0x324_32) /* likely */;
        return;
    }
    this->f0x3c8_32 = v6 == 0;
    sub_140dac9d0((void *)this + 952, v4 + (v8 ? (uint32_t)32 : 40));
    v9 = (void *)this->f0xa8_64;
    VCALL(v9, 33)(v9, 8, local_58, this->f0x3b8_64, this->f0x378_64, this->f0x380_64, this->f0x388_64, this->f0x390_64, this->f0x398_64, this->f0x3a0_64, this->f0x3a8_64, this->f0x3b0_64) /* likely */;
    v5 = (void *)this->f0xa8_64;
    VCALL(v5, 36)(v5, v3, this->f0x324_32) /* likely */;
    return;
}

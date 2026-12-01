/* class_141b852b0::vf179 @ 0x14091dda0
 * name: class_141b852b0::vf179 (vtable); C name class_141b852b0__vf179
 * 325 bytes, 5 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091de0a (indirect)
 *   0x14091de47 (indirect)
 *   0x14091de65 (indirect)
 *   0x14091de84 (indirect)
 *   0x14091dea7 (indirect)
 *   0x14091deb9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 179, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 179 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 179 of 0x141b86860 vtable_141b86860 [code]
 *   slot 179 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 179 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 179 of 0x141bace08 vtable_141bace08 [code]
 *   slot 179 of 0x141c01358 vtable_141c01358 [code]
 *   slot 179 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 179 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 179 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 179 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 179 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 179 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 179 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 179 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf179(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x288_64 */

// 0x14091dda0 class_141b852b0__vf179 (325 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf179(struct class_141b852b0 *this, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint32_t v5, v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a8;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    v4 = (void *)(uint64_t)this->vt;
    *(uint32_u *)&a5 = 0;
    shadow_0 = 0;
    ((struct class_141b852b0_vtbl *)v4)->vf178(this, &a5, &shadow_0) /* likely */;
    v5 = a5;
    v6 = (void *)a6;
    *(uint32_u *)&a8 = 0;
    *(uint32_u *)&a7 = 0;
    *(uint32_u *)v6 = v5;
    this->vt->vf95(this, &a8, &a7) /* likely */;
    if ((int32_t)this->f0x18c_32 > -1 || this->f0x288_64 == 0) {
        v7 = 0;
    } else {
        v8 = this->vt->vf175(this) /* likely */;
        v9 = (uint32_t)a7;
        v10 = (uint32_t)a8;
        *(uint32_u *)v3 = v8;
        v11 = this->vt->vf174(this, v10, v9) /* likely */;
        v12 = shadow_0;
        v13 = (uint32_t)a5;
        *(uint32_u *)v2 = v11;
        this->vt->vf176(this, v13, v12, a2, a3) /* likely */;
        this->vt->vf177(this, a4, v1) /* likely */;
        v7 = 1;
    }
    return v7;
}

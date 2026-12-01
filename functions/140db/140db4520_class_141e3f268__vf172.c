/* class_141e3f268::vf172 @ 0x140db4520
 * name: class_141e3f268::vf172 (vtable); C name class_141e3f268__vf172
 * 388 bytes, 4 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db454a sub_140db8da0
 *   0x140db4589 sub_140db63b0
 *   0x140db45bd sub_140db63b0
 *   0x140db45ec sub_140daeee0
 *   0x140db461f (indirect)
 *   0x140db4649 (indirect)
 *   0x140db4668 sub_140db7e60
 *   0x140db4672 (indirect)
 *   0x140db4687 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 172, overrides _purecall) [likely]
 * vtable slots:
 *   slot 172 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf172(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_64, f0x3d8_32 */

struct s_140db4520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4520_32) == 24, "");

// 0x140db4520 class_141e3f268__vf172 (388 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf172(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v7, v10;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v12, v16, v17;
    struct s_140db4520_32 *v11;
    void *v13, *v14, *v15, *v18;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a5;
    v2 = a2;
    v3 = sub_140db8da0(v1, a2);
    v4 = a8;
    v5 = a9;
    shadow_3 = 0;
    shadow_0 = 0;
    v6 = sub_140db63b0(this, a4, v5, v4, 1, &shadow_3) /* likely */;
    v7 = a7;
    v8 = a6;
    local_30 = v6;
    v9 = sub_140db63b0(this, (uint32_t)v3, v7, v8, 2, &shadow_0) /* likely */;
    v10 = this->f0x68_32;
    local_38 = shadow_3;
    if (v10 != 0) {
        v11 = (struct s_140db4520_32 *)this->f0x60_64;
        if (v11 != NULL) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v12 = this->f0x60_64 + 20;
            *(uint32_u *)v12 = *(uint32_u *)v12 + v1;
        }
    }
    sub_140daeee0(this);
    v13 = (void *)this->f0xa8_64;
    VCALL(v13, 18)(v13, 0, 1, &local_30, &a9, &local_38) /* likely */;
    v14 = (void *)this->f0xa8_64;
    VCALL(v14, 19)(v14, v9, v7 == 2 ? (uint32_t)57 : 42, shadow_0) /* likely */;
    v15 = (void *)this->f0xa8_64;
    v16 = *(uint64_u *)(*(uint64_u *)v15 + 192);
    sub_140db7e60(v2, this->f0x3d8_32, /*out rax*/ &v17);
    ((fn_t)v16)(v15, (uint32_t)v17) /* likely */;
    v18 = (void *)this->f0xa8_64;
    VCALL(v18, 12)(v18, (uint32_t)v3, 0, a3) /* likely */;
    return;
}

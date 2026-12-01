/* class_141e3f268::vf169 @ 0x140db4790
 * name: class_141e3f268::vf169 (vtable); C name class_141e3f268__vf169
 * 261 bytes, 4 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db47b0 sub_140db8da0
 *   0x140db47e3 sub_140db63b0
 *   0x140db4811 sub_140daeee0
 *   0x140db4844 (indirect)
 *   0x140db4863 sub_140db7e60
 *   0x140db486d (indirect)
 *   0x140db487f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 169, overrides _purecall) [likely]
 * vtable slots:
 *   slot 169 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf169(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_64, f0x3d8_32 */

struct s_140db4790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4790_32) == 24, "");

// 0x140db4790 class_141e3f268__vf169 (261 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141e3f268__vf169(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v4, v7, v10, v11;
    uint32_t v5;
    struct s_140db4790_32 *v6;
    void *v8, *v9, *v12;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    v2 = sub_140db8da0(a3, a2);
    v3 = a5;
    shadow_0 = 0;
    v4 = sub_140db63b0(this, (uint32_t)v2, v3, a4, 1, &shadow_0) /* likely */;
    v5 = this->f0x68_32;
    local_28 = shadow_0;
    local_20 = v4;
    if (v5 != 0) {
        v6 = (struct s_140db4790_32 *)this->f0x60_64;
        if (v6 != NULL) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v7 = this->f0x60_64 + 20;
            *(uint32_u *)v7 = *(uint32_u *)v7 + a3;
        }
    }
    sub_140daeee0(this);
    v8 = (void *)this->f0xa8_64;
    VCALL(v8, 18)(v8, 0, 1, &local_20, &a5, &local_28) /* likely */;
    v9 = (void *)this->f0xa8_64;
    v10 = *(uint64_u *)(*(uint64_u *)v9 + 192);
    sub_140db7e60(v1, this->f0x3d8_32, /*out rax*/ &v11);
    ((fn_t)v10)(v9, (uint32_t)v11) /* likely */;
    v12 = (void *)this->f0xa8_64;
    VCALL(v12, 13)(v12, (uint32_t)v2, 0) /* likely */;
    return;
}

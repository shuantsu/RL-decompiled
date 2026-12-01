/* class_141e3f268::vf165 @ 0x140db43e0
 * name: class_141e3f268::vf165 (vtable); C name class_141e3f268__vf165
 * 307 bytes, 7 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db442a sub_140daeee0
 *   0x140db4446 sub_140db8da0
 *   0x140db4487 (indirect)
 *   0x140db44a4 sub_140db7e60
 *   0x140db44ae (indirect)
 *   0x140db44de (indirect)
 *   0x140db44f1 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 165, overrides _purecall) [likely]
 * vtable slots:
 *   slot 165 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf165(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e3f268::vf166 at 0x140db46ba, through class_141e3f268::vf165 (vf165__purecall)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_64, f0x188_32, f0x3d8_32 */

struct s_140db43e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db43e0_32) == 24, "");

// 0x140db43e0 class_141e3f268__vf165 (307 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf165(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v7, v15;
    uint64_t v3, v5, v8, v10, v12, v13;
    struct s_140db43e0_32 *v4;
    bool v6;
    void *v9, *v11, *v14, *v16;

    v1 = a7;
    v2 = a8;
    v3 = a3;
    if (this->f0x68_32 != 0) {
        v4 = (struct s_140db43e0_32 *)this->f0x60_64;
        if (v4 != NULL) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v5 = this->f0x60_64 + 20;
            *(uint32_u *)v5 = *(uint32_u *)v5 + v2;
        }
    }
    sub_140daeee0(this);
    v6 = a2 == NULL;
    v7 = *(uint32_u *)(v6 ? 32 : (uint64_t)a2 + 16);
    v8 = sub_140db8da0(v2, a3);
    v9 = (void *)this->f0xa8_64;
    v10 = (uint32_t)v8;
    VCALL(v9, 19)(v9, *(uint64_u *)(v6 ? 24 : (uint64_t)a2 + 8), v7 == 2 ? (uint32_t)57 : 42, 0) /* likely */;
    v11 = (void *)this->f0xa8_64;
    v12 = *(uint64_u *)(*(uint64_u *)v11 + 192);
    sub_140db7e60(v3, this->f0x3d8_32, /*out rax*/ &v13);
    ((fn_t)v12)(v11, (uint32_t)v13) /* likely */;
    v14 = (void *)this->f0xa8_64;
    v15 = this->f0x188_32;
    v16 = *(ptr_u *)v14;
    if (v15 < 2) {
        VTCALL(v16, 12)(v14, v10, v1, a4) /* likely */;
    } else {
        VTCALL(v16, 20)(v14, v10, v15, v1, a4, 0) /* likely */;
    }
    return;
}

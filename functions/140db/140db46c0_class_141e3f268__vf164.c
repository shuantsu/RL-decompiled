/* class_141e3f268::vf164 @ 0x140db46c0
 * name: class_141e3f268::vf164 (vtable); C name class_141e3f268__vf164
 * 193 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db46fd sub_140daeee0
 *   0x140db4707 sub_140db8da0
 *   0x140db4729 sub_140db7e60
 *   0x140db4733 (indirect)
 *   0x140db475a (indirect)
 *   0x140db4765 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 164, overrides _purecall) [likely]
 * vtable slots:
 *   slot 164 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf164(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_64, f0x188_32, f0x3d8_32 */

struct s_140db46c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db46c0_32) == 24, "");

// 0x140db46c0 class_141e3f268__vf164 (193 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf164(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9;
    struct s_140db46c0_32 *v3;
    void *v6, *v10, *v12;
    uint32_t v11;

    v1 = a3;
    v2 = a2;
    if (this->f0x68_32 != 0) {
        v3 = (struct s_140db46c0_32 *)this->f0x60_64;
        if (v3 != NULL) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v4 = this->f0x60_64 + 20;
            *(uint32_u *)v4 = *(uint32_u *)v4 + a4;
        }
    }
    sub_140daeee0(this);
    v5 = sub_140db8da0(a4, a2);
    v6 = (void *)this->f0xa8_64;
    v7 = (uint32_t)v5;
    v8 = *(uint64_u *)(*(uint64_u *)v6 + 192);
    sub_140db7e60(v2, this->f0x3d8_32, /*out rax*/ &v9);
    ((fn_t)v8)(v6, (uint32_t)v9) /* likely */;
    v10 = (void *)this->f0xa8_64;
    v11 = this->f0x188_32;
    v12 = *(ptr_u *)v10;
    if (v11 < 2) {
        VTCALL(v12, 13)(v10, v7, v1) /* likely */;
    } else {
        VTCALL(v12, 21)(v10, v7, v11, v1, 0) /* likely */;
    }
    return;
}

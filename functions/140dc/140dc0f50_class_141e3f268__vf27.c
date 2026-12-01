/* class_141e3f268::vf27 @ 0x140dc0f50
 * name: class_141e3f268::vf27 (vtable); C name class_141e3f268__vf27
 * 244 bytes, 4 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc0f84 (indirect)
 *   0x140dc0fb8 sub_140db6570
 *   0x140dc0ff4 (indirect)
 *   0x140dc0ffb sub_140324820
 *   0x140dc1009 sub_140dbd580
 *   0x140dc102d (indirect)
 *   0x140dc1038 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_140dc0f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0f50_32) == 20, "");

// 0x140dc0f50 class_141e3f268__vf27 (244 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf27(struct class_141e3f268 *this, void *a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v7;
    struct s_140dc0f50_32 *v6;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = a2 == NULL ? 24 : (uint64_t)a2 + 8;
    v2 = *(ptr_u *)v1;
    VCALL(v2, 10)(v2, local_38) /* likely */;
    if (local_34 != 0) {
        v3 = (void *)this->f0xa8_64;
        VCALL(v3, 15)(v3, *(uint64_u *)v1, 0) /* likely */;
    } else {
        v4 = (void *)this + 8;
        v5 = *(uint64_u *)v1;
        local_48 = v5;
        local_40 = 0;
        v6 = (struct s_140dc0f50_32 *)sub_140db6570(v4, &local_48);
        v7 = (void *)this->f0xa8_64;
        VCALL(v7, 48)(v7, v5, 0, 0, v6->f0x8_64, v6->f0x10_32, 0) /* likely */;
        sub_140324820(v6->f0x8_64) /* likely */;
        sub_140dbd580(v4, &local_48);
    }
    return;
}

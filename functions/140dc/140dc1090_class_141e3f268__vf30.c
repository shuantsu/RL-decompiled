/* class_141e3f268::vf30 @ 0x140dc1090
 * name: class_141e3f268::vf30 (vtable); C name class_141e3f268__vf30
 * 227 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc10c9 (indirect)
 *   0x140dc10e5 sub_140db6570
 *   0x140dc1104 (indirect)
 *   0x140dc1114 (indirect)
 *   0x140dc1138 (indirect)
 *   0x140dc1143 sub_140324820
 *   0x140dc1151 sub_140dbd580
 *   0x140dc115e __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 30, overrides _purecall) [likely]
 * vtable slots:
 *   slot 30 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_140dc1090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1090_32) == 20, "");

// 0x140dc1090 class_141e3f268__vf30 (227 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf30(struct class_141e3f268 *this, void *a2)
{
    uint64_t v1, v3, v7;
    void *v2, *v4, *v6, *v8;
    struct s_140dc1090_32 *v5;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = a2 == NULL ? 24 : (uint64_t)a2 + 8;
    v2 = *(ptr_u *)v1;
    VCALL(v2, 10)(v2, local_38) /* likely */;
    v3 = *(uint64_u *)v1;
    v4 = (void *)this + 8;
    local_48 = v3;
    local_40 = 0;
    v5 = (struct s_140dc1090_32 *)sub_140db6570(v4, &local_48);
    v6 = (void *)this->f0xa8_64;
    if (local_34 != 2) {
        v7 = v5->f0x0_64;
        v8 = *(ptr_u *)v6;
        if (v7 == 0) {
            VTCALL(v8, 48)(v6, v3, 0, 0, v5->f0x8_64, v5->f0x10_32, 0) /* likely */;
            sub_140324820(v5->f0x8_64) /* likely */;
        } else {
            VTCALL(v8, 15)(v6, v7, 0) /* likely */;
        }
    } else {
        VCALL(v6, 15)(v6, v3, 0) /* likely */;
    }
    sub_140dbd580(v4, &local_48);
    return;
}

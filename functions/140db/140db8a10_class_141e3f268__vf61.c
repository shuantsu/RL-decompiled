/* class_141e3f268::vf61 @ 0x140db8a10
 * name: class_141e3f268::vf61 (vtable); C name class_141e3f268__vf61
 * 97 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db8a40 (indirect)
 *   0x140db8a61 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 61, overrides _purecall) [likely]
 * vtable slots:
 *   slot 61 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf61(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db8a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db8a10_1) == 72, "");

// 0x140db8a10 class_141e3f268__vf61 (97 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf61(uint64_t a1, struct s_140db8a10_1 *a2, void *a3, void *a4)
{
    void *v1;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == NULL) {
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
    } else {
        v1 = (void *)a2->f0x40_64;
        VCALL(v1, 10)(v1, &local_48) /* likely */;
        *(uint32_u *)a3 = local_48;
        *(uint32_u *)a4 = local_44;
    }
    return;
}

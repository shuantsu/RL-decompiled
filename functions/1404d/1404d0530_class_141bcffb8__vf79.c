/* class_141bcffb8::vf79 @ 0x1404d0530
 * name: class_141bcffb8::vf79 (vtable); C name class_141bcffb8__vf79
 * 361 bytes, 5 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0555 (indirect)
 *   0x1404d0565 (indirect)
 *   0x1404d05ac (indirect)
 *   0x1404d05c2 (indirect)
 *   0x1404d05d0 (indirect)
 *   0x1404d05e9 (indirect)
 *   0x1404d05f7 (indirect)
 *   0x1404d0613 sub_1404f1820
 *   0x1404d062e sub_1404f1820
 *   0x1404d0646 (indirect)
 *   0x1404d0664 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcffb8 (slot 79, overrides class_141bce930::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcffb8 vtable_141bcffb8 [code]
 * interface:
 *   signature: i64@rax class_141bcffb8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcffb8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x138_64 */

struct s_1404d0530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0530_32) == 225, "");

// 0x1404d0530 class_141bcffb8__vf79 (361 bytes)
// likely: the result (heuristic)
uint64_t class_141bcffb8__vf79(struct class_141bcffb8 *this, void *a2)
{
    void *v1, *v4, *v8, *v15;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v12, v14, v16, v17, v18;
    struct s_1404d0530_32 *v11, *v13;

    v1 = (void *)(uint64_t)this->vt;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        if ((uint32_t)((struct class_141bcffb8_vtbl *)v1)->vf100_Bytes(this, v2) /* likely */ != 0) {
            v3 = VCALL(a2, 40)(a2, this->f0x138_64, this->f0xc0_64) /* likely */;
            v4 = *(ptr_u *)a2;
            v5 = VTCALL(v4, 37)(a2, 0, 0, 0) /* likely */;
            v6 = (uint32_t)v3;
            v7 = VTCALL(v4, 38)(a2, v6, (uint32_t)v5) /* likely */;
            v8 = *(ptr_u *)a2;
            v9 = VTCALL(v8, 37)(a2, 1, 0, 0) /* likely */;
            v10 = VTCALL(v8, 38)(a2, v6, (uint32_t)v9) /* likely */;
            v11 = (struct s_1404d0530_32 *)this->f0xc0_64;
            v12 = sub_1404f1820(a2, (uint32_t)v7, v11, v11->f0xe0_8);
            v13 = (struct s_1404d0530_32 *)this->f0xc0_64;
            v14 = sub_1404f1820(a2, (uint32_t)v10, v13, v13->f0xe0_8);
            v15 = *(ptr_u *)a2;
            v16 = VTCALL(v15, 37)(a2, 2, 0, 0) /* likely */;
            v17 = VTCALL(v15, 67)(a2, (uint32_t)v16, 1, 0, 0, 0) /* likely */;
            return VTCALL(v15, 63)(a2, (uint32_t)v12, (uint32_t)v14, (uint32_t)v17) /* likely */;
        }
        v1 = (void *)(uint64_t)this->vt;
    }
    v18 = ((fn_t)*(uint64_u *)(v1 + 808))() /* likely */;
    return ((fn_t)*(uint64_u *)(v1 + 760))(this, a2, v18) /* likely */;
}

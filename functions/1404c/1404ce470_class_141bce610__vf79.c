/* class_141bce610::vf79 @ 0x1404ce470
 * name: class_141bce610::vf79 (vtable); C name class_141bce610__vf79
 * 339 bytes, 4 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ce4a6 (indirect)
 *   0x1404ce4c2 (indirect)
 *   0x1404ce4d5 (indirect)
 *   0x1404ce4e3 (indirect)
 *   0x1404ce4fc (indirect)
 *   0x1404ce50a (indirect)
 *   0x1404ce526 sub_1404f1820
 *   0x1404ce541 sub_1404f1820
 *   0x1404ce559 (indirect)
 *   0x1404ce577 (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_1404fbb90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2800 u"Missing ParticleSubUV input texture"
 * class: class_141bce610 (slot 79, overrides class_141bcd670::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bce610 vtable_141bce610 [code]
 * interface:
 *   signature: i64@rax class_141bce610__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bce610; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1404ce470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ce470_32) == 225, "");

// 0x1404ce470 class_141bce610__vf79 (339 bytes)
// likely: the result (heuristic)
uint64_t class_141bce610__vf79(struct class_141bce610 *this, void *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v11, v13, v15, v16;
    void *v4, *v7, *v14;
    struct s_1404ce470_32 *v10, *v12;

    v1 = this->f0xc0_64;
    if (v1 == 0) {
        return sub_1404fbb90(a2, u"Missing ParticleSubUV input texture") /* likely */;
    }
    v2 = VCALL(a2, 39)(a2, v1) /* likely */;
    v3 = VCALL(a2, 39)(a2, this->f0xc0_64) /* likely */;
    v4 = *(ptr_u *)a2;
    v5 = VTCALL(v4, 37)(a2, 0, 0, 0) /* likely */;
    v6 = VTCALL(v4, 38)(a2, (uint32_t)v2, (uint32_t)v5) /* likely */;
    v7 = *(ptr_u *)a2;
    v8 = VTCALL(v7, 37)(a2, 1, 0, 0) /* likely */;
    v9 = VTCALL(v7, 38)(a2, (uint32_t)v3, (uint32_t)v8) /* likely */;
    v10 = (struct s_1404ce470_32 *)this->f0xc0_64;
    v11 = sub_1404f1820(a2, (uint32_t)v6, v10, v10->f0xe0_8);
    v12 = (struct s_1404ce470_32 *)this->f0xc0_64;
    v13 = sub_1404f1820(a2, (uint32_t)v9, v12, v12->f0xe0_8);
    v14 = *(ptr_u *)a2;
    v15 = VTCALL(v14, 37)(a2, 2, 0, 0) /* likely */;
    v16 = VTCALL(v14, 67)(a2, (uint32_t)v15, 1, 0, 0, 0) /* likely */;
    return VTCALL(v14, 63)(a2, (uint32_t)v11, (uint32_t)v13, (uint32_t)v16) /* likely */;
}

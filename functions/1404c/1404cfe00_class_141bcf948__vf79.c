/* class_141bcf948::vf79 @ 0x1404cfe00
 * name: class_141bcf948::vf79 (vtable); C name class_141bcf948__vf79
 * 442 bytes, 8 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cfe1d (indirect)
 *   0x1404cfe2d (indirect)
 *   0x1404cfe7a (indirect)
 *   0x1404cfea8 sub_1403a6150
 *   0x1404cfeba (indirect)
 *   0x1404cfed8 (indirect)
 *   0x1404cfefc sub_1403a6150
 *   0x1404cff0e (indirect)
 *   0x1404cff29 (indirect)
 *   0x1404cff42 sub_1404fb520
 *   0x1404cff57 (indirect)
 *   0x1404cff65 (indirect)
 *   0x1404cff73 (indirect)
 *   0x1404cff7e (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_1404f1820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb0e10 u"TextureOffsetParameter"
 *   0x141bb0e68 u"TextureScaleParameter"
 * globals:
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422b1540 g_1422b1540 arg
 * class: class_141bcf948 (slot 79, overrides class_141bce930::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcf948 vtable_141bcf948 [code]
 * interface:
 *   signature: i64@rax class_141bcf948__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcf948; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x138_64 */

struct s_1404cfe00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfe00_32) == 8, "");

struct s_1404cfe00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfe00_33) == 8, "");

struct s_1404cfe00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfe00_34) == 225, "");

// 0x1404cfe00 class_141bcf948__vf79 (442 bytes)
// likely: the result (heuristic)
uint64_t class_141bcf948__vf79(struct class_141bcf948 *this, void *a2)
{
    void *v1, *v5, *v11;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v13, v14, v15, v16;
    struct s_1404cfe00_32 *v8;
    struct s_1404cfe00_33 *v12;
    struct s_1404cfe00_34 *v17;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)(uint64_t)this->vt;
    v2 = this->f0xc0_64;
    if (v2 == 0) {
        v3 = ((fn_t)*(uint64_u *)(v1 + 808))() /* likely */;
        return ((fn_t)*(uint64_u *)(v1 + 760))(this, a2, v3) /* likely */;
    }
    if ((uint32_t)((struct class_141bcf948_vtbl *)v1)->vf100_Bytes(this, v2) /* likely */ != 0) {
        v4 = VCALL(a2, 40)(a2, this->f0x138_64, this->f0xc0_64) /* likely */;
        v5 = *(ptr_u *)a2;
        v6 = *(uint64_u *)(v5 + 304);
        v7 = *(uint64_u *)(v5 + 432);
        v8 = (struct s_1404cfe00_32 *)sub_1403a6150(shadow_0, u"TextureOffsetParameter", 1);
        v9 = VTCALL(v5, 9)(a2, v8->f0x0_64, &g_1422b1540) /* likely */;
        v10 = VTCALL(v5, 67)(a2, (uint32_t)v9, 1, 1, 0, 0) /* likely */;
        v11 = *(ptr_u *)a2;
        v12 = (struct s_1404cfe00_33 *)sub_1403a6150(shadow_3, u"TextureScaleParameter", 1);
        v13 = VTCALL(v11, 9)(a2, v12->f0x0_64, &g_1422b1520) /* likely */;
        v14 = VTCALL(v11, 67)(a2, (uint32_t)v13, 1, 1, 0, 0) /* likely */;
        if (this->f0xc8_64 == 0) {
            VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v15) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v15);
        }
        v16 = ((fn_t)v6)(a2, (uint32_t)v4, (uint32_t)((fn_t)v7)(a2, (uint32_t)VTCALL(v11, 56)(a2, (uint32_t)v15, (uint32_t)v14) /* likely */, (uint32_t)v10) /* likely */) /* likely */;
        v17 = (struct s_1404cfe00_34 *)this->f0xc0_64;
        return sub_1404f1820(a2, (uint32_t)v16, v17, v17->f0xe0_8);
    }
    v1 = (void *)(uint64_t)this->vt;
    v3 = ((fn_t)*(uint64_u *)(v1 + 808))() /* likely */;
    return ((fn_t)*(uint64_u *)(v1 + 760))(this, a2, v3) /* likely */;
}

/* class_141bcf610::vf79 @ 0x1404cfc60
 * name: class_141bcf610::vf79 (vtable); C name class_141bcf610__vf79
 * 401 bytes, 8 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cfc84 (indirect)
 *   0x1404cfc94 (indirect)
 *   0x1404cfca3 (indirect)
 *   0x1404cfccd (indirect)
 *   0x1404cfcea (indirect)
 *   0x1404cfd04 (indirect)
 *   0x1404cfd1d (indirect)
 *   0x1404cfd31 sub_1404fb520
 *   0x1404cfd46 (indirect)
 *   0x1404cfd57 (indirect)
 *   0x1404cfd6c (indirect)
 *   0x1404cfd91 (indirect)
 *   0x1404cfda6 (indirect)
 *   0x1404cfdbb (indirect)
 *   0x1404cfdd2 sub_1404f1820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcf610 (slot 79, overrides class_141bce930::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcf610 vtable_141bcf610 [code]
 * interface:
 *   signature: i64@rax class_141bcf610__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcf610; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x138_64 */

struct s_1404cfc60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfc60_32) == 225, "");

// 0x1404cfc60 class_141bcf610__vf79 (401 bytes)
// likely: the result (heuristic)
uint64_t class_141bcf610__vf79(struct class_141bcf610 *this, void *a2)
{
    void *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_1404cfc60_32 *v3, *v4, *v14;
    uint8_t local_18[4];
    uint32_t local_14;

    v1 = (void *)(uint64_t)this->vt;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        if ((uint32_t)((struct class_141bcf610_vtbl *)v1)->vf100_Bytes(this, v2) /* likely */ != 0) {
            v3 = (struct s_1404cfc60_32 *)this->f0xc0_64;
            VCALL(v3, 41)(v3) /* likely */;
            v4 = (struct s_1404cfc60_32 *)this->f0xc0_64;
            v5 = VCALL(a2, 40)(a2, this->f0x138_64, v4) /* likely */;
            VCALL(v4, 100)(v4, local_18) /* likely */;
            v6 = *(uint64_u *)(*(uint64_u *)a2 + 104);
            v7 = ((fn_t)v6)(a2, v6, local_14) /* likely */;
            if (this->f0xc8_64 == 0) {
                VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v8) /* likely */;
            } else {
                sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v8);
            }
            v9 = VCALL(a2, 56)(a2, (uint32_t)v7, (uint32_t)v8) /* likely */;
            v10 = VCALL(a2, 11)(a2, v4) /* likely */;
            v11 = VCALL(a2, 67)(a2, (uint32_t)v10, 1, 1, 0, 0) /* likely */;
            v12 = VCALL(a2, 54)(a2, (uint32_t)v9, (uint32_t)v11) /* likely */;
            v13 = VCALL(a2, 38)(a2, (uint32_t)v5, (uint32_t)v12) /* likely */;
            v14 = (struct s_1404cfc60_32 *)this->f0xc0_64;
            return sub_1404f1820(a2, (uint32_t)v13, v14, v14->f0xe0_8);
        }
        v1 = (void *)(uint64_t)this->vt;
    }
    v15 = ((fn_t)*(uint64_u *)(v1 + 808))() /* likely */;
    return ((fn_t)*(uint64_u *)(v1 + 760))(this, a2, v15) /* likely */;
}

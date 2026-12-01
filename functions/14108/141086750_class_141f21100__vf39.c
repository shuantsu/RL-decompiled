/* class_141f21100::vf39 @ 0x141086750
 * name: class_141f21100::vf39 (vtable); C name class_141f21100__vf39
 * 199 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108676e (indirect)
 *   0x14108678d (indirect)
 *   0x1410867ac (indirect)
 *   0x1410867d9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (slot 39, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 39 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 39 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i32@rax class_141f21100__vf39(i64 a0@rcx, i32 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21100::vf5 at 0x141086b91, through class_141f21100::vf39
 * virtual caller (likely): class_141f21100::vf5 at 0x141086bac, through class_141f21100::vf39
 * virtual caller (likely): class_141f21100::vf5 at 0x141086bf7, through class_141f21100::vf39
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x28_32, f0x54_16, f0x58_64, f0x70_32, f0x74_32, f0x78_32, f0x7c_16, f0x7e_8 */

struct s_141086750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[765];
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086750_32) == 766, "");

// 0x141086750 class_141f21100__vf39 (199 bytes)
// likely: the result (heuristic)
int32_t class_141f21100__vf39(struct class_141f21100 *this, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    void *v1, *v4, *v5;
    uint32_t v2;
    uint16_t v3;
    struct s_141086750_32 *v6;
    uint8_t local_18[4];
    uint8_t local_14[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)a2 >= this->f0x28_32) {
        return 2;
    }
    if ((uint32_t)this->vt->vf37__purecall(this, a2, r8, &shadow_1) /* likely */ != 1) {
        return 2;
    }
    v1 = (void *)this->f0x58_64;
    v2 = shadow_1;
    if ((uint32_t)VCALL(v1, 14)(v1, v2, 0) /* likely */ != 1) {
        return 2;
    }
    v3 = this->f0x54_16;
    v4 = (void *)this->f0x58_64;
    this->f0x70_32 = v2;
    this->f0x7c_16 = v3;
    VCALL(v4, 4)(v4, local_18) /* likely */;
    if (this->f0x54_16 == 1) {
        *(uint64_u *)local_14 = 0;
    } else {
        *(uint32_u *)local_14 = this->f0x74_32;
        *(uint32_u *)&local_14[4] = this->f0x78_32;
    }
    v5 = (void *)this->f0x58_64;
    VCALL(v5, 5)(v5, local_18) /* likely */;
    v6 = (struct s_141086750_32 *)this->f0x18_64;
    this->f0x7e_8 = this->f0x7e_8 & 0xbe;
    this->f0x20_8 = this->f0x20_8 ^ (((v6->f0x2fd_8 >> 4) ^ this->f0x20_8) & 2);
    return 1;
}

/* class_141e48388::vf6 @ 0x140dd93b0
 * name: class_141e48388::vf6 (vtable); C name class_141e48388__vf6
 * 384 bytes, 26 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd93de (indirect)
 *   0x140dd9400 sub_14061efb0
 *   0x140dd945e sub_140dd9d40
 *   0x140dd9477 sub_14061efb0
 *   0x140dd94cc (indirect)
 *   0x140dd94df (indirect)
 *   0x140dd9506 sub_14061efb0
 *   0x140dd9518 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e47d40 u"SubmitSourceBuffer - IsFinished"
 * class: class_141e48388 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141e48388 vtable_141e48388 [code]
 * interface:
 *   signature: i32@rax class_141e48388__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_32, f0x38_64, f0x48_64, f0x88_32, f0xf0_32, f0xf4_32 */

struct s_140dd93b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140dd93b0_33 * */
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd93b0_32) == 56, "");

struct s_140dd93b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd93b0_33) == 125, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dd93b0 class_141e48388__vf6 (384 bytes)
// likely: the result (heuristic)
int32_t class_141e48388__vf6(struct class_141e48388 *this)
{
    void *v1, *v5, *v14;
    uint32_t v2, v3, v7, v10;
    struct s_140dd93b0_32 *v4, *v6, *v9;
    struct s_140dd93b0_33 *v8;
    uint64_t v11, v12, v15;
    struct class_141e483c8 *v13;
    uint8_t local_28[8];
    uint32_t local_20;

    if (this->f0x1c_32 != 0) {
        return 0;
    }
    if (this->f0x10_64 == 0) {
        return 1;
    }
    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return 1;
    }
    VCALL(v1, 25)(v1, local_28, 0) /* likely */;
    v2 = local_20;
    if (v2 != 0 || (this->f0xf0_32 == v2 && this->f0x88_32 != v2)) {
        v3 = this->f0x88_32;
        if (v3 == 0) {
            if (this->f0xf4_32 == 0) {
                return 0;
            }
            v4 = (struct s_140dd93b0_32 *)this->f0x10_64;
            if (v4->f0x34_32 != 1) {
                return 0;
            }
            if ((uint32_t)sub_14061efb0(v4) != 0) {
                v5 = (void *)this->f0x48_64;
                VCALL(v5, 24)(v5, 0) /* likely */;
            }
            this->f0xf4_32 = 0;
            return 0;
        }
        if (v2 > 1) {
            return 0;
        }
        if (this->f0xf0_32 != 0) {
            return 0;
        }
        v6 = (struct s_140dd93b0_32 *)this->f0x10_64;
        v7 = v3 + 1;
        this->f0x88_32 = v7;
        v8 = (struct s_140dd93b0_33 *)v6->f0x0_64;
        if (v8 != NULL && (v8->f0x7c_8 & 0x10) != 0) {
            if ((uint32_t)sub_140dd9d40(this, v7 & 1) != 0) {
                v9 = (struct s_140dd93b0_32 *)this->f0x10_64;
                v10 = v9->f0x34_32;
                if (v10 == 0) {
                    v11 = this->f0x88_32 & 1;
                    this->f0xf0_32 = 1;
                    v12 = v11 * 44 + (uint64_t)this + 140;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | 0x40;
                } else if (v10 == 1) {
                    sub_14061efb0(v9);
                }
            }
        }
        v13 = (struct class_141e483c8 *)this->f0x38_64;
        v14 = (void *)this->f0x48_64;
        v15 = (uint64_t)v13->vt->vf82;
        ((fn_t)v15)(v13, u"SubmitSourceBuffer - IsFinished", (uint32_t)VCALL(v14, 21)(v14, (void *)this + ((uint64_t)(this->f0x88_32 & 1) * 44 + 140), 0) /* likely */) /* likely */;
        return 0;
    }
    sub_14061efb0(this->f0x10_64);
    return 1;
}

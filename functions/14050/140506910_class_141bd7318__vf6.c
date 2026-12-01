/* class_141bd7318::vf6 @ 0x140506910
 * name: class_141bd7318::vf6 (vtable); C name class_141bd7318__vf6
 * 177 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506935 (indirect)
 *   0x14050693e (indirect)
 *   0x140506967 (indirect)
 *   0x140506970 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7318 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141bd7318 vtable_141bd7318 [code]
 * interface:
 *   signature: i32@rax class_141bd7318__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140506910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506910_1) == 56, "");

struct class_141bd7318; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x30_64 */

// 0x140506910 class_141bd7318__vf6 (177 bytes)
// likely: the result (heuristic)
int32_t class_141bd7318__vf6(struct class_141bd7318 *this, struct s_140506910_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    uint32_t v3, v9;
    bool v8;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    v2 = this->vt->vf1(this) /* likely */;
    if (v2 == ((fn_t)v1)(a2) /* likely */) {
        if (this->f0x30_64 != a2->f0x30_64) {
            v3 = 0;
            return v3;
        }
        v4 = *(uint64_u *)(a2->f0x0_64 + 8);
        v5 = this->vt->vf1(this) /* likely */;
        if (v5 != ((fn_t)v4)(a2) /* likely */) {
            v3 = 0;
            return v3;
        }
        v6 = this->f0x18_64;
        if (v6 != 0) {
            v7 = a2->f0x18_64;
            if (v7 != 0) {
                v8 = v6 == v7;
                if (v8) {
                    v3 = 1;
                } else {
                    v3 = 0;
                }
                return v3;
            }
        }
        v8 = this->f0x10_32 == a2->f0x10_32;
        if (v8) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v9 = v3;
    } else {
        v9 = 0;
    }
    return v9;
}

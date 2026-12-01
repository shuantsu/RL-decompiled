/* class_141d89440::vf80 @ 0x140c1aa60
 * name: class_141d89440::vf80 (vtable); C name class_141d89440__vf80
 * 269 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1aaa8 sub_140396550
 *   0x140c1aad2 (indirect)
 *   0x140c1aaeb (indirect)
 *   0x140c1aaf3 sub_140c1a7f0
 *   0x140c1ab16 sub_140396550
 *   0x140c1ab32 sub_140467610
 *   0x140c1ab42 sub_140c46840
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7ad60 u"Ignoring game search request while one is pending"
 *   0x141d7add0 u"Can't search with null criteria"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d89440 (slot 80, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 80 of 0x141d89440 vtable_141d89440 [code]
 *   slot 80 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 80 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i32@rax class_141d89440__vf80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1aa60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[23];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1aa60_2) == 204, "");

struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1aa60 class_141d89440__vf80 (269 bytes)
// likely: the result (heuristic)
int32_t class_141d89440__vf80(struct class_141d89440 *this, uint64_t a2, struct s_140c1aa60_2 *a3)
{
    uint32_t v1;
    struct s_140c1aa60_2 *v2;
    uint64_t v3;
    uint8_t local_18[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't search with null criteria") /* likely */;
        v1 = 0x80004005;
    } else {
        v2 = (struct s_140c1aa60_2 *)this->f0x70_64;
        if (v2 != NULL && (v2->f0xb0_8 & 4) != 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Ignoring game search request while one is pending") /* likely */;
            return 1;
        }
        if (a3->f0xc8_32 != 0) {
            this->vt->vf81(this, a3) /* likely */;
        }
        this->f0x70_64 = (uint64_t)a3;
        if ((a3->f0xb0_8 & 1) != 0) {
            v3 = sub_140c1a7f0(this);
        } else {
            v3 = this->vt->vf90(this) /* likely */;
        }
        v1 = v3;
        if ((uint32_t)v3 == 997) {
            if (v1 == 0 || v1 == 997) {
                return 1;
            }
            return 0;
        }
    }
    shadow_2 = v1 == 0;
    sub_140c46840(this, sub_140467610(local_18, (void *)this + 264), &shadow_2) /* likely */;
    if (v1 == 0 || v1 == 997) {
        return 1;
    }
    return 0;
}

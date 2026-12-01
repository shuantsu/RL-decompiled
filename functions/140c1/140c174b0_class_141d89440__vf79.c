/* class_141d89440::vf79 @ 0x140c174b0
 * name: class_141d89440::vf79 (vtable); C name class_141d89440__vf79
 * 321 bytes, 21 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c174e6 (indirect)
 *   0x140c174f2 (indirect)
 *   0x140c1750d (indirect)
 *   0x140c1751f sub_140c40370
 *   0x140c17538 (indirect)
 *   0x140c17588 sub_140396550
 *   0x140c175a9 sub_140467610
 *   0x140c175b9 sub_140c46840
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7ad10 u"Can't destroy a null online session"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d89440 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141d89440 vtable_141d89440 [code]
 *   slot 79 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 79 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i32@rax class_141d89440__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x150_64 */

struct s_140c174b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[100];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c174b0_32) == 289, "");

struct class_141d84100; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c174b0 class_141d89440__vf79 (321 bytes)
// likely: the result (heuristic)
int32_t class_141d89440__vf79(struct class_141d89440 *this, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct class_141d84100 *v3;
    struct s_140c174b0_32 *v4;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    if (this->f0x68_64 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't destroy a null online session") /* likely */;
        v1 = 0x80004005;
    } else if (this->f0x150_64 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't destroy a null online session") /* likely */;
        v1 = 0x80004005;
    } else {
        this->vt->vf101_DumpTempAllocsToFile(this) /* likely */;
        this->vt->vf102_DumpTempAllocsToFile(this) /* likely */;
        v2 = *(uint32_u *)(this->f0x68_64 + 184);
        if ((v2 & 2) != 0) {
            if ((v2 & 1) != 0) {
                sub_140c40370(this);
            }
            v3 = (struct class_141d84100 *)this->f0x150_64;
            if (v3 != NULL) {
                v3->vt->vf0_deleting_dtor(v3, 1) /* likely */;
            }
            this->f0x150_64 = 0;
            this->f0x68_64 = 0;
            v1 = 0;
        } else {
            v1 = (uint32_t)this->vt->vf98(this) /* likely */;
        }
        v4 = (struct s_140c174b0_32 *)this->f0x68_64;
        if (v4 != NULL) {
            if (v1 != 0 && v1 != 997) goto L_b16;
            v4->f0x120_8 = 0;
        }
        if (v1 == 997) {
            if (v1 == 0 || v1 == 997) {
                return 1;
            }
            return 0;
        }
    }
L_b16:
    local_28 = a2;
    local_20 = v1 == 0;
    sub_140c46840(this, sub_140467610(local_18, (void *)this + 152), &local_28) /* likely */;
    if (v1 == 0 || v1 == 997) {
        return 1;
    }
    return 0;
}

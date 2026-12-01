/* class_141e15aa0::vf79 @ 0x140d224b0
 * name: class_141e15aa0::vf79 (vtable); C name class_141e15aa0__vf79
 * 221 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d224eb (indirect)
 *   0x140d224f7 (indirect)
 *   0x140d22510 (indirect)
 *   0x140d2251a sub_140c17460
 *   0x140d22536 sub_140396550
 *   0x140d22557 sub_140467610
 *   0x140d22567 sub_140c46840
 * tail calls:
 *   class_141d89440::vf79
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e10fc0 u"Can't destroy a null online session"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd1c g_14250dd1c read 4
 * class: class_141e15aa0 (slot 79, overrides class_141d89440::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x150_64 */

struct s_140d224b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d224b0_32) == 185, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d224b0 class_141e15aa0__vf79 (221 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf79(struct class_141e15aa0 *this, uint64_t a2)
{
    uint32_t v1;
    bool v2;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    if (*(uint32_u *)&g_14250dd1c == 0) {
        return class_141d89440__vf79((struct class_141d89440 *)this, a2);
    }
    if (this->f0x68_64 == 0 || this->f0x150_64 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't destroy a null online session") /* likely */;
        v1 = 0x80004005;
    } else {
        this->vt->vf101_DumpTempAllocsToFile(this) /* likely */;
        this->vt->vf102_DumpTempAllocsToFile(this) /* likely */;
        if ((*(uint8_t *)(this->f0x68_64 + 184) & 2) != 0) {
            v1 = (uint32_t)sub_140c17460(this);
        } else {
            v1 = (uint32_t)this->vt->vf98(this) /* likely */;
        }
    }
    local_28 = a2;
    v2 = v1 == 0;
    local_20 = v2;
    sub_140c46840(this, sub_140467610(local_18, (void *)this + 152), &local_28) /* likely */;
    return v2;
}

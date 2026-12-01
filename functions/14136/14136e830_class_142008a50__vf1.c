/* class_142008a50::vf1 @ 0x14136e830
 * name: class_142008a50::vf1 (vtable); C name class_142008a50__vf1
 * 214 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136e84d (indirect)
 *   0x14136e861 (indirect)
 *   0x14136e8be sub_14135f700
 *   0x14136e8dd sub_14135e2b0
 * tail calls:
 *   sub_14136eed0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008a30 g_142008a30 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008a50 (slot 1, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 1 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i8@rax class_142008a50__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x4c_32, f0x58_64 */

struct s_14136e830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e830_1) == 44, "");

struct class_142008a30; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32 */

struct s_14136e830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct class_3701 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e830_32) == 656, "");

// 0x14136e830 class_142008a50__vf1 (214 bytes)
// likely: the result (heuristic)
int8_t class_142008a50__vf1(struct class_142008a50 *this, struct s_14136e830_1 *a2)
{
    void *v1;
    struct class_142008a30 *v2, *v4;
    uint64_t v3, v5;

    this->vt->vf2(this) /* likely */;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142008a30 *)VCALL(v1, 10)(v1, 40, 0) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->vt = (void *)&g_142008a30;
        v2->f0x8_32 = 1;
        v2->f0x10_32 = 0;
        v2->f0x14_32 = 0x3f400000;
        v2->f0x18_32 = 0x42500000;
        v2->f0x1c_32 = 0x3f100000;
        v2->f0x20_32 = 0x40cccccd;
    }
    v3 = this->f0x28_64 + 648;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    *(ptr_u *)v3 = v2;
    this->f0x4c_32 = a2->f0x8_32;
    v5 = a2->f0x10_64;
    this->f0x58_64 = v5;
    if (v5 == 0) {
        this->f0x58_64 = sub_14135e2b0();
    }
    return sub_14136eed0((void *)this + 112, a2->f0x28_32);
}

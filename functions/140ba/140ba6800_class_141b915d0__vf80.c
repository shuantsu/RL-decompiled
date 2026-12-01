/* class_141b915d0::vf80 @ 0x140ba6800
 * name: class_141b915d0::vf80 (vtable); C name class_141b915d0__vf80
 * 220 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba6843 _wcsicmp (import)
 *   0x140ba6866 sub_1404632b0
 *   0x140ba687f sub_1403c3700
 *   0x140ba68ba sub_140396550
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d62840 u"Failed to load class '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d6283c g_141d6283c arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b915d0 (slot 80, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 80 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 80 of 0x141b92480 vtable_141b92480 [code]
 *   slot 80 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 80 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i8@rax class_141b915d0__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b915d0::vf84 at 0x140ba649b, through class_141b915d0::vf80
 * virtual caller (likely): class_141b915d0::vf85 at 0x140ba68fb, through class_141b915d0::vf80
 * virtual caller (likely): class_141b915d0::vf87 at 0x140ba6a30, through class_141b915d0::vf80
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0x210_64, f0x218_32, f0x220_64 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba6800 class_141b915d0__vf80 (220 bytes)
// likely: the result (heuristic)
int8_t class_141b915d0__vf80(struct class_141b915d0 *this)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (this->f0x220_64 != 0) {
        return this->f0x220_64 != 0;
    }
    if (this->f0x218_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x210_64;
    }
    if ((uint32_t)_wcsicmp(v1, &g_141d6283c) /* likely */ == 0) {
        return this->f0x220_64 != 0;
    }
    if (this->f0x218_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)this->f0x210_64;
    }
    v3 = sub_1403c3700(sub_1404632b0(), 0, v2, 0, 0, 0);
    this->f0x220_64 = v3;
    if (v3 == 0) {
        if (this->f0x218_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = this->f0x210_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to load class '%s'", v4) /* likely */;
    }
    return this->f0x220_64 != 0;
}

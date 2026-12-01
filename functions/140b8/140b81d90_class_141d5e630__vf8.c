/* class_141d5e630::vf8 @ 0x140b81d90
 * name: class_141d5e630::vf8 (vtable); C name class_141d5e630__vf8
 * 159 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b81d99 class_141b842f8::vf8
 *   0x140b81de1 sub_140b87b50
 *   0x140b81dfe sub_140b72c10
 * tail calls:
 *   sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d5cbe0 u"Terrain was not properly rebuilt, missing collision data"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d5e630 (slot 8, overrides class_141b842f8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x288_32, f0x28c_32, f0x2a8_32, f0x2e0_32 */

struct s_140b81d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b81d90_32) == 508, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140b81d90 class_141d5e630__vf8 (159 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf8(struct class_141d5e630 *this)
{
    uint32_t v1, v2, v3, v4;
    struct s_140b81d90_32 *v5;

    class_141b842f8__vf8((struct class_141b842f8 *)this);
    this->f0x10_64 = this->f0x10_64 | 0x100000000;
    v1 = this->f0x288_32;
    if (v1 != 0) {
        v2 = this->f0x28c_32;
        if (v2 != 0) {
            v3 = v1;
            v4 = v2;
            goto L_b3;
        }
    }
    this->f0x288_32 = 16;
    this->f0x28c_32 = 16;
    v3 = 16;
    v4 = 16;
L_b3:
    if (this->f0x2a8_32 != v3 * v4) {
        sub_140b87b50(this);
    }
    v5 = (struct s_140b81d90_32 *)this->f0x28_64;
    if (v5 != NULL && (int32_t)v5->f0x1f8_32 <= 494) {
        sub_140b72c10(this);
    }
    if (this->f0x2e0_32 != 0) {
        return;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Terrain was not properly rebuilt, missing collision data") /* likely */; return;
}

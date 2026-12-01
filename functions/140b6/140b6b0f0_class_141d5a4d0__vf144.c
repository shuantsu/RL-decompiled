/* class_141d5a4d0::vf144 @ 0x140b6b0f0
 * name: class_141d5a4d0::vf144 (vtable); C name class_141d5a4d0__vf144
 * 117 bytes, 10 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6b141 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5a4d0 (slot 144, overrides class_141b7eaa0::vf144; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 144 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 *   slot 144 of 0x141d5ab70 vtable_141d5ab70 [code]
 * interface:
 *   signature: void class_141d5a4d0__vf144(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5a4d0; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32 */

struct s_140b6b0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b0f0_32) == 528, "");

struct s_140b6b0f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b0f0_33) == 153, "");

// 0x140b6b0f0 class_141d5a4d0__vf144 (117 bytes)
// likely: that there is no result (heuristic)
void class_141d5a4d0__vf144(struct class_141d5a4d0 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_140b6b0f0_33 *v3;

    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0) {
        return;
    }
    if ((int32_t)this->f0x2b8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x2b0_64);
        if (v3 != NULL && (v3->f0x98_8 & 1) != 0) {
            VCALL(v3, 88)(v3, 1) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x2b8_32);
    return;
}

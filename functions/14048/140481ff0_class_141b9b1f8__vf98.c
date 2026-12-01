/* class_141b9b1f8::vf98 @ 0x140481ff0
 * name: class_141b9b1f8::vf98 (vtable); C name class_141b9b1f8__vf98
 * 265 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048200a (indirect)
 *   0x140482073 (indirect)
 *   0x14048209a (indirect)
 *   0x1404820c1 (indirect)
 *   0x1404820e8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb75c g_1424fb75c read 4
 *   0x1424fb798 g_1424fb798 read 4
 *   0x1424fb79c g_1424fb79c read 4
 *   0x1424fb7a0 g_1424fb7a0 read 4
 *   0x1424fb7a4 g_1424fb7a4 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b9b1f8 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf98(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h */

struct s_140481ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481ff0_32) == 1900, "");

struct s_140481ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140481ff0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481ff0_33) == 128, "");

struct s_140481ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481ff0_34) == 648, "");

// 0x140481ff0 class_141b9b1f8__vf98 (265 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf98(struct class_141b9b1f8 *this)
{
    struct s_140481ff0_32 *v1;
    struct s_140481ff0_33 *v2;
    struct s_140481ff0_34 *v3;
    uint64_t v4;

    this->vt->vf84(this, 36, f32_to_i32_trunc(*(float_u *)&g_1424fb75c)) /* likely */;
    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x768_32 < 1) {
        return;
    }
    v2 = *(ptr_u *)v1->f0x760_64;
    if (v2 != NULL) {
        v3 = (struct s_140481ff0_34 *)v2->f0x78_64;
        if (v3 != NULL) {
            v4 = v3->f0x280_64;
            if (v4 != 0) {
                this->vt->vf87(this, 40, v4 + 144, *(uint32_u *)&g_1424fb798) /* likely */;
                this->vt->vf87(this, 41, v3->f0x280_64 + 144, *(uint32_u *)&g_1424fb79c) /* likely */;
                this->vt->vf87(this, 42, v3->f0x280_64 + 144, *(uint32_u *)&g_1424fb7a0) /* likely */;
                this->vt->vf87(this, 43, v3->f0x280_64 + 144, *(uint32_u *)&g_1424fb7a4) /* likely */;
            }
        }
    }
    return;
}

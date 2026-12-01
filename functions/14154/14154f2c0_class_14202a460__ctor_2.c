/* class_14202a460::class_14202a460 (2) @ 0x14154f2c0
 * name: class_14202a460::class_14202a460 (2) (vtable); C name class_14202a460__ctor_2
 * 143 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f300 sub_141543270
 *   0x14154f33d sub_141543270
 * tail calls:
 *   class_142051bb8::class_142051bb8 (2)
 *   class_142051bb8::class_142051bb8 (2)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202a460 g_14202a460 stored
 * constructor candidate of class_14202a460 [likely: installs]
 * interface:
 *   signature: void class_14202a460__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a460; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

struct s_14154f2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f2c0_32) == 36, "");

struct s_14154f2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f2c0_33) == 36, "");

// 0x14154f2c0 class_14202a460__ctor_2 (143 bytes)
// likely: that there is no result (heuristic)
void class_14202a460__ctor_2(struct class_14202a460 *this)
{
    struct s_14154f2c0_32 *v1;
    uint32_t v2, v4;
    struct s_14154f2c0_33 *v3;

    this->vt = (void *)&g_14202a460;
    v1 = (struct s_14154f2c0_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0xd0_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_14154f2c0_33 *)this->f0xc8_64;
    if (v3 == NULL) {
        class_142051bb8__ctor_2((struct class_142051bb8 *)this); return;
    }
    if (((uint8_t)(uint64_t)v3 & 1) != 0) {
        this->f0xc8_64 = (uint64_t)v3 - 1;
        class_142051bb8__ctor_2((struct class_142051bb8 *)this); return;
    }
    v4 = v3->f0x20_32;
    if ((v4 & 0x3fffff) != 0) {
        v3->f0x20_32 = v4 - 1;
        sub_141543270(v3);
    }
    class_142051bb8__ctor_2((struct class_142051bb8 *)this); return;
}

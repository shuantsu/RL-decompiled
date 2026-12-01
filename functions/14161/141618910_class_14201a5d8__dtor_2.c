/* class_14201a5d8::~class_14201a5d8 (2) @ 0x141618910
 * name: class_14201a5d8::~class_14201a5d8 (2) (vtable); C name class_14201a5d8__dtor_2
 * 189 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618925 sub_14162c330
 *   0x141618938 (indirect)
 *   0x141618962 sub_141543270
 *   0x14161898e (indirect)
 *   0x1416189ac sub_141650390
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5d8 g_14201a5d8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14201a5d8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14201a5d8__dtor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a5d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_141618910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618910_32) == 36, "");

// 0x141618910 class_14201a5d8__dtor_2 (189 bytes)
// likely: that there is no result (heuristic)
void class_14201a5d8__dtor_2(struct class_14201a5d8 *this)
{
    void *v1, *v5, *v7;
    struct s_141618910_32 *v2;
    uint32_t v3, v4, v6;

    sub_14162c330(this->f0x38_64, this->f0x40_64);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x38_64) /* likely */;
    v2 = (struct s_141618910_32 *)this->f0x30_64;
    if (v2 != NULL) {
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v3 = v2->f0x20_32;
            if ((v3 & 0x3fffff) != 0) {
                v2->f0x20_32 = v3 - 1;
                sub_141543270(v2);
            }
        } else {
            this->f0x30_64 = (uint64_t)v2 - 1;
        }
    }
    v4 = this->f0x10_32;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        this->vt = (void *)&g_14201a5d8;
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    if (((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141650390((void *)this + 16);
    } else {
        v5 = (void *)this->f0x18_64;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
        this->f0x10_32 = this->f0x10_32 & 0xfffffde0;
        this->f0x18_64 = 0;
        this->f0x20_64 = 0;
        this->f0x28_64 = 0;
    }
    this->vt = (void *)&g_14201a5d8;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

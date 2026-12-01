/* class_141e3f068::~class_141e3f068 @ 0x140dac710
 * name: class_141e3f068::~class_141e3f068 (vtable); C name class_141e3f068__dtor
 * 339 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dac755 (indirect)
 *   0x140dac7f2 memmove (import)
 *   0x140dac829 (indirect)
 *   0x140dac838 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141ba3a68 g_141ba3a68 addr|stored
 *   0x141e3f068 g_141e3f068 stored
 * destructor of class_141e3f068 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e3f068__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f068; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x38_64, f0x40_64 */

struct s_140dac710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dac710_32) == 188, "");

struct s_140dac710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dac710_33) == 12, "");

// 0x140dac710 class_141e3f068__dtor (339 bytes)
// likely: that there is no result (heuristic)
void class_141e3f068__dtor(struct class_141e3f068 *this)
{
    void *v1, *v9, *v14;
    struct s_140dac710_32 *v2;
    int32_t v3, v4, v7, v10;
    int64_t v5;
    uint32_t v6, v8, v13;
    uint64_t v11;
    struct s_140dac710_33 *v12;

    this->vt = (void *)&g_141e3f068;
    this->f0x10_64 = (uint64_t)&g_141b5d378;
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1, 0, 0) /* likely */;
    }
    v2 = (struct s_140dac710_32 *)this->f0x18_64;
    v3 = v2->f0xb8_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = 0;
        v6 = *(uint64_u *)v2->f0xb0_64 != (uint64_t)this;
        v7 = 0;
        do {
            v8 = v4 + 1;
            v5 = v5 + 1;
            if (v5 < v3) {
                v9 = (void *)(v2->f0xb0_64 + (v5 << 3));
                while (v6 == (*(uint64_u *)v9 != (uint64_t)this)) {
                    v8 = v8 + 1;
                    v5 = v5 + 1;
                    if (v5 >= v3) break;
                    v9 = v9 + 8;
                }
            }
            v10 = v8 - v4;
            if (v6 == 0) goto continue_b12;
            if (v7 != v4) {
                v11 = v2->f0xb0_64;
                memmove(v11 + ((int64_t)v7 << 3), v11 + ((int64_t)v4 << 3), (int64_t)v10 << 3) /* likely */;
            }
            v7 = v7 + v10;
        continue_b12:
            v4 = v8;
            v6 = v6 ^ 1;
        } while (v5 < v3);
        v2->f0xb8_32 = v7;
    }
    v12 = (struct s_140dac710_33 *)this->f0x40_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_32;
        v12->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 0)(v12, 1) /* likely */;
        }
    }
    v14 = (void *)this->f0x38_64;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14) /* likely */;
    }
    this->vt = (void *)&g_141ba3a68;
    return;
}

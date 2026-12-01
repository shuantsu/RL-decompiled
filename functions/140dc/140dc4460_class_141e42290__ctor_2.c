/* class_141e42290::class_141e42290 (2) @ 0x140dc4460
 * name: class_141e42290::class_141e42290 (2) (vtable); C name class_141e42290__ctor_2
 * 358 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc450b memmove (import)
 *   0x140dc4528 sub_1402d7bd0
 *   0x140dc4557 sub_140324c10
 *   0x140dc4593 sub_140324820
 * tail calls:
 *   class_141c4b9c0::~class_141c4b9c0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e42290 g_141e42290 stored
 *   0x141e422a8 g_141e422a8 stored
 *   0x141e42418 g_141e42418 stored
 * constructor candidate of class_141e42290 [likely: installs]
 * interface:
 *   signature: void class_141e42290__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42290; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xb8_64, f0xd0_64, f0xd8_64 */

struct s_140dc4460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4460_32) == 712, "");

// 0x140dc4460 class_141e42290__ctor_2 (358 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__ctor_2(struct class_141e42290 *this)
{
    void *v1, *v5, *v6;
    struct s_140dc4460_32 *v2;
    int32_t v3, v8, v11;
    uint64_t v4, v9, v10, v12;
    uint32_t v7;

    this->vt = (void *)&g_141e42290;
    v1 = (void *)this + 8;
    *(ptr_u *)v1 = (void *)&g_141e422a8;
    this->f0x18_64 = (uint64_t)&g_141e42418;
    v2 = (struct s_140dc4460_32 *)this->f0xb8_64;
    if (v2 != NULL) {
        if ((int32_t)v2->f0x2c0_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = (void *)v2->f0x2b8_64;
                v6 = v5 + v4;
                if (*(uint64_u *)v6 != (uint64_t)this) goto continue_b10;
                v7 = v3 - 1;
                v4 = v4 - 48;
                v8 = v2->f0x2c0_32 + ~v3;
                if (v8 != 0) {
                    memmove(v6, v5 + (int64_t)(v3 + 1) * 48, (int64_t)v8 * 48, v5) /* likely */;
                }
                v2->f0x2c0_32 = v2->f0x2c0_32 - 1;
                v9 = sub_1402d7bd0(v2->f0x2c0_32, v2->f0x2c4_32, 48);
                if ((uint32_t)v9 == v2->f0x2c4_32) {
                    v3 = v7;
                    goto continue_b10;
                }
                v2->f0x2c4_32 = v9;
                v10 = v2->f0x2b8_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    v2->f0x2b8_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 4, 8) /* likely */;
                    v3 = v7;
                } else {
                    v3 = v7;
                }
            continue_b10:
                v11 = v3 + 1;
                v2 = (struct s_140dc4460_32 *)this->f0xb8_64;
                v3 = v11;
                v4 = v4 + 48;
            } while (v3 < (int32_t)v2->f0x2c0_32);
        }
    }
    this->f0xd8_64 = 0;
    v12 = this->f0xd0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xd0_64 = 0;
    }
    class_141c4b9c0__dtor((struct class_141c4b9c0 *)v1); return;
}

/* class_141c2f7c8::vf80 @ 0x1405d4650
 * name: class_141c2f7c8::vf80 (vtable); C name class_141c2f7c8__vf80
 * 227 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d46c3 sub_1402d7bd0
 *   0x1405d46eb sub_140324c10
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2f7c8 (slot 80, overrides class_141c2f4e0::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c2f7c8 vtable_141c2f7c8 [code]
 * interface:
 *   signature: void class_141c2f7c8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2f7c8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_32, f0xb8_64, f0xc0_32 */

struct s_1405d4650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[60];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4650_32) == 620, "");

struct s_1405d4650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[116];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4650_33) == 264, "");

// 0x1405d4650 class_141c2f7c8__vf80 (227 bytes)
// likely: that there is no result (heuristic)
void class_141c2f7c8__vf80(struct class_141c2f7c8 *this)
{
    struct s_1405d4650_32 *v1, *v2;
    struct s_1405d4650_33 *v3;
    void *v4;
    int32_t v5, v6, v7;
    uint64_t v8, v9, v10;

    v1 = (struct s_1405d4650_32 *)this->f0xb8_64;
    if (v1 != NULL) {
        v1->f0x268_32 = this->f0xc0_32;
        v2 = (struct s_1405d4650_32 *)this->f0xb8_64;
        v2->f0x220_64 = 0;
        v2->f0x228_32 = 0;
    }
    this->f0x98_32 = this->f0x98_32 | 1;
    v3 = (struct s_1405d4650_33 *)this->f0x90_64;
    if (v3 == NULL) {
        v4 = (void *)this->f0x88_64;
        VCALL(v4, 33)(v4, this) /* likely */; return;
    }
    v5 = v3->f0x8c_32;
    v6 = v3->f0x88_32;
    v7 = v6 + 1;
    v3->f0x88_32 = v7;
    if (v7 > v5) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 8);
        v3->f0x8c_32 = v8;
        v9 = v3->f0x80_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v3->f0x80_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v3->f0x80_64 + ((int64_t)v6 << 3)) = this;
    v10 = this->f0x90_64 + 260;
    *(uint32_u *)v10 = *(uint32_u *)v10 | 1;
    v4 = (void *)this->f0x88_64;
    VCALL(v4, 33)(v4, this) /* likely */; return;
}

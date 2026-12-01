/* class_141f1ffe0::vf8 @ 0x1410657e0
 * name: class_141f1ffe0::vf8 (vtable); C name class_141f1ffe0__vf8
 * 92 bytes, 1 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141085780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1ffe0 (slot 8, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1ffe0 vtable_141f1ffe0 [code]
 * interface:
 *   signature: i32@rax class_141f1ffe0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ffe0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_32, f0x50_32, f0x54_8, f0x55_8 */

struct s_1410657e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410657e0_32) == 12, "");

// 0x1410657e0 class_141f1ffe0__vf8 (92 bytes)
// likely: the result (heuristic)
int32_t class_141f1ffe0__vf8(struct class_141f1ffe0 *this, void *a2)
{
    struct s_1410657e0_32 *v1, *v3, *v6;
    uint8_t v2, v7;
    uint32_t v4, v5;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    this->f0x54_8 = v2 != 0;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x4_32;
    v5 = v3->f0x8_32;
    *(ptr_u *)a2 = (void *)v3 + 12;
    this->f0x48_32 = v3->f0x0_32;
    this->f0x4c_32 = v4;
    this->f0x50_32 = v5;
    v6 = *(ptr_u *)a2;
    v7 = v6->f0x0_8;
    *(ptr_u *)a2 = (void *)v6 + 1;
    this->f0x55_8 = v7 != 0;
    return sub_141085780(this, a2);
}

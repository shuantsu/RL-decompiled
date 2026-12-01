/* class_141ebf9b0::vf101 @ 0x140f2a9c0
 * name: class_141ebf9b0::vf101 (vtable); C name class_141ebf9b0__vf101
 * 69 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2a9c9 class_141b7eaa0::vf101
 *   0x140f2a9d1 sub_140f43eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f24 g_1422c3f24 write 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141ebf9b0 (slot 101, overrides class_141b7eaa0::vf101) [likely]
 * vtable slots:
 *   slot 101 of 0x141ebf9b0 vtable_141ebf9b0 [code]
 * interface:
 *   signature: void class_141ebf9b0__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebf9b0; /* likely: a class, its layout is in types.h */

struct s_140f2a9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140f2a9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a9c0_32) == 1912, "");

struct s_140f2a9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a9c0_33) == 176, "");

// 0x140f2a9c0 class_141ebf9b0__vf101 (69 bytes)
// likely: that there is no result (heuristic)
void class_141ebf9b0__vf101(struct class_141ebf9b0 *this)
{
    struct s_140f2a9c0_32 *v1;
    uint64_t v2;

    class_141b7eaa0__vf101((struct class_141b7eaa0 *)this);
    sub_140f43eb0(this);
    v1 = *(ptr_u *)&g_1424fb810;
    *(uint32_u *)&g_1422c3f24 = 0;
    v2 = v1->f0x770_64 + 168;
    *(uint64_u *)v2 = *(uint64_u *)v2 | 0x8000000020;
    return;
}

/* class_141c13d48::vf119 @ 0x1407e4cc0
 * name: class_141c13d48::vf119 (vtable); C name class_141c13d48__vf119
 * 141 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e4ce1 sub_1407d5330
 *   0x1407e4cf5 sub_1407d5330
 *   0x1407e4cfd class_141b7eaa0::vf119
 *   0x1407e4d25 sub_14094d1d0
 *   0x1407e4d38 sub_14094d1d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c13d48 (slot 119, overrides class_141b7eaa0::vf119; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 119 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 119 of 0x141c19050 vtable_141c19050 [code]
 *   slot 119 of 0x141c19850 vtable_141c19850 [code]
 *   slot 119 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64, f0x3a0_64, f0x410_8 */

struct s_1407e4cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4cc0_32) == 764, "");

struct s_1407d5330_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e4cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4cc0_33) == 1004, "");

// 0x1407e4cc0 class_141c13d48__vf119 (141 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf119(struct class_141c13d48 *this)
{
    struct s_1407e4cc0_32 *v1, *v3;
    struct s_1407d5330_0 *v2;
    struct s_14094d1d0_0 *v4;
    uint64_t v5;

    if ((this->f0x410_8 & 1) != 0) {
        v1 = (struct s_1407e4cc0_32 *)this->f0x398_64;
        if (v1 != NULL) {
            sub_1407d5330(v1, this);
        }
        v2 = (struct s_1407d5330_0 *)this->f0x3a0_64;
        if (v2 != NULL) {
            sub_1407d5330(v2, this);
        }
    }
    class_141b7eaa0__vf119((struct class_141b7eaa0 *)this);
    v3 = (struct s_1407e4cc0_32 *)this->f0x398_64;
    if (v3 != NULL && v3->f0x2f8_32 <= 42) {
        v4 = *(ptr_u *)&g_1424ffc98;
        if (v4 != NULL) {
            if (sub_14094d1d0(v4, 0) != 0) {
                v5 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
                *(uint32_u *)v5 = *(uint32_u *)v5 & 0xffff7fff;
            }
        }
    }
    return;
}

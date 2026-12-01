/* class_141ec1558::vf118 @ 0x140f2b240
 * name: class_141ec1558::vf118 (vtable); C name class_141ec1558__vf118
 * 214 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2b252 class_141b7eaa0::vf118
 *   0x140f2b283 sub_140f42560
 *   0x140f2b2a8 sub_1402d7bd0
 *   0x140f2b2ce sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ec1558 (slot 118, overrides class_141b7eaa0::vf118) [likely]
 * vtable slots:
 *   slot 118 of 0x141ec1558 vtable_141ec1558 [code]
 * interface:
 *   signature: void class_141ec1558__vf118(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec1558; /* likely: a class, its layout is in types.h */

struct s_140f2b240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b240_32) == 528, "");

// 0x140f2b240 class_141ec1558__vf118 (214 bytes)
// likely: that there is no result (heuristic)
void class_141ec1558__vf118(struct class_141ec1558 *this)
{
    struct s_140f2b240_32 *v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6, v7;
    void *v8;
    uint64_t local_18;
    uint64_t local_10;

    class_141b7eaa0__vf118((struct class_141b7eaa0 *)this);
    local_18 = (uint64_t)this;
    v1 = *(ptr_u *)&g_142515720;
    local_10 = this == NULL ? 0 : (uint64_t)this + 616;
    sub_140f42560(v1, &local_18, 0);
    v2 = v1->f0x208_32;
    v3 = v1->f0x20c_32;
    v4 = v2 + 1;
    v1->f0x208_32 = v4;
    if (v4 > v3) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 16);
        v1->f0x20c_32 = v5;
        v6 = v1->f0x200_64;
        if (v6 != 0 || v5 >= 1) {
            v1->f0x200_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
        }
    }
    v7 = ((int64_t)v2 << 4) + v1->f0x200_64;
    *(uint64_u *)v7 = 0;
    v8 = (void *)(v7 + 8);
    *(uint64_u *)v8 = 0;
    *(uint64_u *)v7 = local_18;
    *(uint64_u *)v8 = local_18 != 0 ? local_10 : 0;
    return;
}

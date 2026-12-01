/* class_141e62da0::vf18 @ 0x140e4c310
 * name: class_141e62da0::vf18 (vtable); C name class_141e62da0__vf18
 * 303 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c319 sub_1405fa040
 *   0x140e4c34a (indirect)
 *   0x140e4c36d sub_140e53260
 *   0x140e4c375 sub_140530770
 *   0x140e4c385 GetOutermost
 *   0x140e4c390 GetOutermost
 *   0x140e4c3a1 sub_140463230
 *   0x140e4c3b2 sub_1403ada40
 *   0x140e4c3e0 sub_1403b9410
 *   0x140e4c3f1 (indirect)
 *   0x140e4c40a (indirect)
 *   0x140e4c424 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e62da0 (slot 18, overrides sub_1405fa040) [likely]
 * vtable slots:
 *   slot 18 of 0x141e62da0 vtable_141e62da0 [code]
 * interface:
 *   signature: void class_141e62da0__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e62da0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xac_64, f0xb8_64 */

struct s_140530770_0; /* likely: accessed elsewhere (types.h) */

struct s_140e53260_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4c310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c310_32) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4c310 class_141e62da0__vf18 (303 bytes)
// likely: that there is no result (heuristic)
void class_141e62da0__vf18(struct class_141e62da0 *this)
{
    void *v1, *v7;
    struct s_140530770_0 *v2;
    struct s_140e4c310_32 *v3;
    uint64_t v4;
    struct s_1403b9410_0 *v5;
    struct class_141e62da0 *v6;

    sub_1405fa040(this);
    v1 = (void *)this->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0xb8_64 == 0) {
        return;
    }
    v2 = (struct s_140530770_0 *)VCALL(v1, 168)(v1, this->f0xa8_32) /* likely */;
    if (v2 == NULL) {
        return;
    }
    sub_140e53260(this->f0xb8_64);
    v3 = (struct s_140e4c310_32 *)sub_140530770(v2);
    if (v3 != NULL) {
        v4 = GetOutermost(v3);
        if (v4 == GetOutermost(this)) {
            VCALL(v3, 131)(v3, this->f0xac_64, this->f0xb8_64) /* likely */;
            return;
        }
    }
    v5 = (struct s_1403b9410_0 *)sub_140463230();
    if ((uint64_t)this != 0xffffffffffffffff) {
        v6 = this;
    } else {
        v6 = (struct class_141e62da0 *)sub_1403ada40();
    }
    v3 = (struct s_140e4c310_32 *)sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v3, 127)(v3, v2) /* likely */;
    v7 = (void *)this->f0xa0_64;
    VCALL(v7, 170)(v7, this->f0xa8_32, v3) /* likely */;
    VCALL(v3, 131)(v3, this->f0xac_64, this->f0xb8_64) /* likely */;
    return;
}

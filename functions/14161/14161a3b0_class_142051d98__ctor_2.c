/* class_142051d98::class_142051d98 (2) @ 0x14161a3b0
 * name: class_142051d98::class_142051d98 (2) (vtable); C name class_142051d98__ctor_2
 * 155 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a3cb sub_14154eba0
 *   0x14161a3d4 sub_1416176e0
 *   0x14161a3dd sub_141617350
 *   0x14161a3e6 sub_14154eba0
 *   0x14161a3ef sub_1416178b0
 *   0x14161a3f8 sub_1416178b0
 *   0x14161a434 sub_141543270
 * tail calls:
 *   class_142027578::class_142027578
 *   class_142027578::class_142027578
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051d98 g_142051d98 stored
 * constructor candidate of class_142051d98 [likely: installs]
 * interface:
 *   signature: void class_142051d98__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d98; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14161a3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a3b0_32) == 36, "");

// 0x14161a3b0 class_142051d98__ctor_2 (155 bytes)
// likely: that there is no result (heuristic)
void class_142051d98__ctor_2(struct class_142051d98 *this)
{
    void *v1;
    struct s_14161a3b0_32 *v2;
    uint32_t v3;

    this->vt = (void *)&g_142051d98;
    sub_14154eba0((void *)this + 120);
    sub_1416176e0((void *)this + 112);
    sub_141617350((void *)this + 88);
    sub_14154eba0((void *)this + 64);
    v1 = (void *)this + 56;
    sub_1416178b0(v1);
    sub_1416178b0(v1);
    v2 = (struct s_14161a3b0_32 *)this->f0x30_64;
    if (v2 == NULL) {
        class_142027578__ctor((struct class_142027578 *)this); return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        this->f0x30_64 = (uint64_t)v2 - 1;
        class_142027578__ctor((struct class_142027578 *)this); return;
    }
    v3 = v2->f0x20_32;
    if ((v3 & 0x3fffff) != 0) {
        v2->f0x20_32 = v3 - 1;
        sub_141543270(v2);
    }
    class_142027578__ctor((struct class_142027578 *)this); return;
}

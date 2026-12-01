/* class_141ee55e0::class_141ee55e0 @ 0x140ea4e20
 * name: class_141ee55e0::class_141ee55e0 (vtable); C name class_141ee55e0__ctor
 * 308 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea4e45 sub_1403a8120
 *   0x140ea4e52 sub_14030ad50
 *   0x140ea4e6d sub_140324820
 *   0x140ea4e8c sub_140324820
 *   0x140ea4e9f sub_1402d35a0
 *   0x140ea4eb7 sub_140324820
 *   0x140ea4ed6 sub_140324820
 *   0x140ea4ef5 sub_140324820
 *   0x140ea4f14 sub_140324820
 *   0x140ea4f3b sub_1403a8120
 *   0x140ea4f43 class_141cdf598::class_141cdf598 (2)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee55e0 g_141ee55e0 stored
 *   0x141ee5b68 g_141ee5b68 stored
 *   0x141ee5ba0 g_141ee5ba0 stored
 *   0x141ee6128 g_141ee6128 stored
 * constructor candidate of class_141ee55e0 [likely: installs]
 * interface:
 *   signature: void class_141ee55e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee55e0; /* likely: a class, its layout is in types.h; fields used here: f0x830_64, f0x838_64, f0x840_64, f0x848_64, f0x858_64, f0x860_64, f0x868_64, f0x870_64, f0x890_64, f0x898_64, f0x8b8_64, f0x8c0_64 */

// 0x140ea4e20 class_141ee55e0__ctor (308 bytes)
// likely: that there is no result (heuristic)
void class_141ee55e0__ctor(struct class_141ee55e0 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141ee5ba0;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141ee6128;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2248);
    this->f0x8c0_64 = 0;
    v2 = this->f0x8b8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x8b8_64 = 0;
    }
    this->f0x898_64 = 0;
    v3 = this->f0x890_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x890_64 = 0;
    }
    sub_1402d35a0((void *)this + 2176);
    this->f0x870_64 = 0;
    v4 = this->f0x868_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x868_64 = 0;
    }
    this->f0x860_64 = 0;
    v5 = this->f0x858_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x858_64 = 0;
    }
    this->f0x848_64 = 0;
    v6 = this->f0x840_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x840_64 = 0;
    }
    this->f0x838_64 = 0;
    v7 = this->f0x830_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x830_64 = 0;
    }
    this->vt = (void *)&g_141ee55e0;
    *(ptr_u *)v1 = (void *)&g_141ee5b68;
    sub_1403a8120(this);
    class_141cdf598__ctor_2((struct class_141cdf598 *)this);
    return;
}

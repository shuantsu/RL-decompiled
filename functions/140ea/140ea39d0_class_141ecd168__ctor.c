/* class_141ecd168::class_141ecd168 @ 0x140ea39d0
 * name: class_141ecd168::class_141ecd168 (vtable); C name class_141ecd168__ctor
 * 617 bytes, 25 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea39f5 sub_1403a8120
 *   0x140ea3a02 sub_14030ad50
 *   0x140ea3a0f sub_14030ad50
 *   0x140ea3a1c sub_14030ad50
 *   0x140ea3a29 sub_14030ad50
 *   0x140ea3a36 sub_14030ad50
 *   0x140ea3a43 sub_14030ad50
 *   0x140ea3a50 sub_14030ad50
 *   0x140ea3a5d sub_14030ad50
 *   0x140ea3a6a sub_14030ad50
 *   0x140ea3a77 sub_14030ad50
 *   0x140ea3a84 sub_14030ad50
 *   0x140ea3a91 sub_14030ad50
 *   0x140ea3a9e sub_14030ad50
 *   0x140ea3aab sub_14030ad50
 *   0x140ea3ac6 sub_140324820
 *   0x140ea3ae5 sub_140324820
 *   0x140ea3b04 sub_140324820
 *   0x140ea3b23 sub_140324820
 *   0x140ea3b42 sub_140324820
 *   0x140ea3b61 sub_140324820
 *   0x140ea3b80 sub_140324820
 *   0x140ea3b9f sub_140324820
 *   0x140ea3bbe sub_140324820
 *   0x140ea3bdd sub_140324820
 *   0x140ea3bfc sub_140324820
 *   0x140ea3c1b sub_140324820
 * tail calls:
 *   class_141ecc8e0::class_141ecc8e0 (2)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecd168 g_141ecd168 stored
 *   0x141ecd9a0 g_141ecd9a0 stored
 * constructor candidate of class_141ecd168 [likely: installs]
 * interface:
 *   signature: void class_141ecd168__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecd168; /* likely: a class, its layout is in types.h; fields used here: f0xa70_64, f0xa78_64, f0xb68_64, f0xb70_64, f0xc70_64, f0xc78_64, f0xc80_64, f0xc88_64, f0xc90_64, f0xc98_64, f0xca0_64, f0xca8_64, f0xcb0_64, f0xcb8_64, f0xcc0_64, f0xcc8_64, … (24 in all) */

// 0x140ea39d0 class_141ecd168__ctor (617 bytes)
// likely: that there is no result (heuristic)
void class_141ecd168__ctor(struct class_141ecd168 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = (void *)&g_141ecd168;
    this->class_141c13cf8_base.vt = (void *)&g_141ecd9a0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 3864);
    sub_14030ad50((void *)this + 3832);
    sub_14030ad50((void *)this + 3800);
    sub_14030ad50((void *)this + 3768);
    sub_14030ad50((void *)this + 3736);
    sub_14030ad50((void *)this + 3704);
    sub_14030ad50((void *)this + 3672);
    sub_14030ad50((void *)this + 3640);
    sub_14030ad50((void *)this + 3608);
    sub_14030ad50((void *)this + 3576);
    sub_14030ad50((void *)this + 3544);
    sub_14030ad50((void *)this + 3512);
    sub_14030ad50((void *)this + 3480);
    sub_14030ad50((void *)this + 3448);
    this->f0xd08_64 = 0;
    v1 = this->f0xd00_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd00_64 = 0;
    }
    this->f0xcf8_64 = 0;
    v2 = this->f0xcf0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xcf0_64 = 0;
    }
    this->f0xce8_64 = 0;
    v3 = this->f0xce0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xce0_64 = 0;
    }
    this->f0xcd8_64 = 0;
    v4 = this->f0xcd0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xcd0_64 = 0;
    }
    this->f0xcc8_64 = 0;
    v5 = this->f0xcc0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xcc0_64 = 0;
    }
    this->f0xcb8_64 = 0;
    v6 = this->f0xcb0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xcb0_64 = 0;
    }
    this->f0xca8_64 = 0;
    v7 = this->f0xca0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xca0_64 = 0;
    }
    this->f0xc98_64 = 0;
    v8 = this->f0xc90_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xc90_64 = 0;
    }
    this->f0xc88_64 = 0;
    v9 = this->f0xc80_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xc80_64 = 0;
    }
    this->f0xc78_64 = 0;
    v10 = this->f0xc70_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xc70_64 = 0;
    }
    this->f0xb70_64 = 0;
    v11 = this->f0xb68_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0xb68_64 = 0;
    }
    this->f0xa78_64 = 0;
    v12 = this->f0xa70_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xa70_64 = 0;
    }
    class_141ecc8e0__ctor_2((struct class_141ecc8e0 *)this); return;
}

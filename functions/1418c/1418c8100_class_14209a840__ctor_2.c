/* class_14209a840::class_14209a840 (2) @ 0x1418c8100
 * name: class_14209a840::class_14209a840 (2) (vtable); C name class_14209a840__ctor_2
 * 411 bytes, 11 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c813b (indirect)
 *   0x1418c8156 (indirect)
 *   0x1418c8171 (indirect)
 *   0x1418c818f (indirect)
 *   0x1418c81a7 sub_14177bdf0
 *   0x1418c81b4 sub_14177bdf0
 *   0x1418c81c1 sub_14177b830
 *   0x1418c81ce sub_14177b830
 *   0x1418c81db sub_14177b830
 *   0x1418c81e8 sub_14177b830
 *   0x1418c81f5 sub_14177b830
 *   0x1418c8202 sub_14177b830
 *   0x1418c820f sub_14177bdf0
 *   0x1418c821c sub_14177bdf0
 *   0x1418c8229 class_1420a1ae0::class_1420a1ae0 (3)
 *   0x1418c8236 class_1420806c0::class_1420806c0 (3)
 *   0x1418c8243 class_1420a2f08::class_1420a2f08 (3)
 *   0x1418c8250 class_1420a2eb0::class_1420a2eb0 (3)
 *   0x1418c825a class_1420a2e70::class_1420a2e70 (2)
 *   0x1418c8273 (indirect)
 * tail calls:
 *   sub_14177b830
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209a840 g_14209a840 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_14209a840 [likely: installs]
 * interface:
 *   signature: void class_14209a840__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a840; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x20_64, f0x2c_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x5f8_64 */

// 0x1418c8100 class_14209a840__ctor_2 (411 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_14209a840__ctor_2(struct class_14209a840 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v7, v9;
    void *v2, *v4, *v6, *v8, *v10;

    this->vt = (void *)&g_14209a840;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x48_64 = 0;
    }
    v3 = this->f0x50_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        this->f0x50_64 = 0;
    }
    v5 = this->f0x20_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        this->f0x20_64 = 0;
    }
    v7 = this->f0x5f8_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        this->f0x5f8_64 = 0;
    }
    this->f0x1c_32 = 0;
    this->f0x2c_32 = 0;
    sub_14177bdf0((void *)this + 1800);
    sub_14177bdf0((void *)this + 1776);
    sub_14177b830((void *)this + 1536);
    sub_14177b830((void *)this + 1504);
    sub_14177b830((void *)this + 1480);
    sub_14177b830((void *)this + 1456);
    sub_14177b830((void *)this + 1432);
    sub_14177b830((void *)this + 1408);
    sub_14177bdf0((void *)this + 1384);
    sub_14177bdf0((void *)this + 1360);
    class_1420a1ae0__ctor_3((struct class_1420a1ae0 *)((uint64_t)this + 1128));
    class_1420806c0__ctor_3((struct class_1420806c0 *)((uint64_t)this + 696));
    class_1420a2f08__ctor_3((struct class_1420a2f08 *)((uint64_t)this + 424));
    class_1420a2eb0__ctor_3((struct class_1420a2eb0 *)((uint64_t)this + 264));
    class_1420a2e70__ctor_2((struct class_1420a2e70 *)((uint64_t)this + 112));
    v9 = this->f0x58_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9) /* likely */;
    }
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    sub_14177b830((void *)this + 48); return;
}

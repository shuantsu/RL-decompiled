/* class_1420127d0::class_1420127d0 @ 0x1413f7770
 * name: class_1420127d0::class_1420127d0 (vtable); C name class_1420127d0__ctor
 * 180 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f779b sub_141470ff0
 *   0x1413f77ae sub_1414710a0
 *   0x1413f77c2 sub_1413f87b0
 *   0x1413f77dd (indirect)
 *   0x1413f77eb sub_1413f7a30
 *   0x1413f77f7 class_1420127d0::vf2
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420127d0 g_1420127d0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420127d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420127d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x3f0_8 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f7a30_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f7770 class_1420127d0__ctor (180 bytes)
// likely: the result (heuristic)
struct class_1420127d0 *class_1420127d0__ctor(struct class_1420127d0 *this, struct s_14135f680_0 *a2)
{
    void *v1, *v2;
    struct s_1413f7a30_0 *v3;

    this->vt = (void *)&g_1420127d0;
    v1 = (void *)this + 632;
    sub_141470ff0(v1);
    this->f0x3f0_8 = this->f0x3f0_8 & 0xf8;
    this->f0x8_64 = sub_1414710a0(v1);
    if ((uint32_t)sub_1413f87b0((void *)this + 8, v1) != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct s_1413f7a30_0 *)VCALL(v2, 10)(v2, 2120, 0) /* likely */;
        if (v3 != NULL) {
            v3 = (struct s_1413f7a30_0 *)sub_1413f7a30(v3, a2);
        }
        this->f0x30_64 = (uint64_t)v3;
        if ((uint8_t)class_1420127d0__vf2(this) != 0) {
            this->f0x3f0_8 = this->f0x3f0_8 | 4;
        }
    }
    return this;
}

/* class_1420748a8::class_1420748a8 (2) @ 0x1417976d0
 * name: class_1420748a8::class_1420748a8 (2) (vtable); C name class_1420748a8__ctor_2
 * 453 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417976fd sub_141747170
 *   0x14179770d (indirect)
 *   0x141797725 sub_141747170
 *   0x141797735 (indirect)
 *   0x141797744 sub_141747170
 *   0x141797754 (indirect)
 *   0x141797763 sub_141747170
 *   0x141797773 (indirect)
 *   0x141797782 sub_141747170
 *   0x141797792 (indirect)
 *   0x1417977a1 sub_141747170
 *   0x1417977b1 (indirect)
 *   0x1417977c0 sub_141747170
 *   0x1417977d0 (indirect)
 *   0x1417977df sub_141747170
 *   0x1417977ef (indirect)
 *   0x1417977fe sub_141747170
 *   0x14179780e (indirect)
 *   0x14179781d sub_141747170
 *   0x14179782d (indirect)
 *   0x14179783c sub_141747170
 *   0x14179784c (indirect)
 *   0x141797864 sub_14177b830
 *   0x14179786a sub_141747170
 *   0x141797879 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420748a8 g_1420748a8 addr|stored
 * constructor candidate of class_1420748a8 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420748a8__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420748a8; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x54_64, f0x5c_64, f0x64_64, f0x6c_64, f0x78_64, f0x80_64 */

struct s_14177b830_0; /* likely: accessed elsewhere (types.h) */

// 0x1417976d0 class_1420748a8__ctor_2 (453 bytes)
// likely: the result (heuristic)
uint64_t class_1420748a8__ctor_2(struct class_1420748a8 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    struct s_14177b830_0 *v13;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420748a8;
    if (this->f0x78_64 == 0) {
        if (this->f0x64_64 == 0) {
            v1 = (uint64_t)&g_1420748a8;
        } else {
            v2 = (void *)sub_141747170();
            v1 = VCALL(v2, 3)(v2, this->f0x64_64) /* likely */;
            this->f0x64_64 = 0;
        }
        if (this->f0x6c_64 != 0) {
            v3 = (void *)sub_141747170();
            v1 = VCALL(v3, 3)(v3, this->f0x6c_64) /* likely */;
            this->f0x6c_64 = 0;
        }
        if (this->f0x5c_64 != 0) {
            v4 = (void *)sub_141747170();
            v1 = VCALL(v4, 3)(v4, this->f0x5c_64) /* likely */;
            this->f0x5c_64 = 0;
        }
        if (this->f0x54_64 != 0) {
            v5 = (void *)sub_141747170();
            v1 = VCALL(v5, 3)(v5, this->f0x54_64) /* likely */;
            this->f0x54_64 = 0;
        }
        if (this->f0x48_64 != 0) {
            v6 = (void *)sub_141747170();
            v1 = VCALL(v6, 3)(v6, this->f0x48_64) /* likely */;
            this->f0x48_64 = 0;
        }
        if (this->f0x40_64 != 0) {
            v7 = (void *)sub_141747170();
            v1 = VCALL(v7, 3)(v7, this->f0x40_64) /* likely */;
            this->f0x40_64 = 0;
        }
        if (this->f0x38_64 != 0) {
            v8 = (void *)sub_141747170();
            v1 = VCALL(v8, 3)(v8, this->f0x38_64) /* likely */;
            this->f0x38_64 = 0;
        }
        if (this->f0xc_64 != 0) {
            v9 = (void *)sub_141747170();
            v1 = VCALL(v9, 3)(v9, this->f0xc_64) /* likely */;
            this->f0xc_64 = 0;
        }
        if (this->f0x20_64 != 0) {
            v10 = (void *)sub_141747170();
            v1 = VCALL(v10, 3)(v10, this->f0x20_64) /* likely */;
            this->f0x20_64 = 0;
        }
        if (this->f0x18_64 != 0) {
            v11 = (void *)sub_141747170();
            v1 = VCALL(v11, 3)(v11, this->f0x18_64) /* likely */;
            this->f0x18_64 = 0;
        }
    } else {
        v12 = (void *)sub_141747170();
        v1 = VCALL(v12, 3)(v12, this->f0x78_64) /* likely */;
        this->f0x78_64 = 0;
    }
    v13 = (struct s_14177b830_0 *)this->f0x80_64;
    if (v13 != NULL) {
        sub_14177b830(v13);
        v14 = (void *)sub_141747170();
        v1 = VCALL(v14, 3)(v14, v13) /* likely */;
        this->f0x80_64 = 0;
    }
    return v1;
}

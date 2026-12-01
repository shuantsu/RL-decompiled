/* class_141c07128::vf5 @ 0x140596910
 * name: class_141c07128::vf5 (vtable); C name class_141c07128__vf5
 * 192 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140596937 (indirect)
 *   0x140596944 Sleep (import)
 *   0x140596951 (indirect)
 *   0x140596974 (indirect)
 *   0x140596991 (indirect)
 *   0x1405969b4 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c07128 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141c07128 vtable_141c07128 [code]
 * interface:
 *   signature: void class_141c07128__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07128; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x68_64, f0x178_64 */

struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x230_32 */

// 0x140596910 class_141c07128__vf5 (192 bytes)
// likely: that there is no result (heuristic)
void class_141c07128__vf5(struct class_141c07128 *this)
{
    struct class_141c076c0 *v1;
    uint64_t v2, v4, v6, v8;
    void *v3, *v5, *v7;

    if (*(uint32_u *)(this->f0x68_64 + 560) != 0) {
        v1 = (struct class_141c076c0 *)this->f0x68_64;
        if ((uint32_t)v1->vt->vf92_Bytes(v1, 0) /* likely */ != 0) {
            do {
                Sleep(0.0) /* likely */;
            } while ((uint32_t)v1->vt->vf92_Bytes(v1, 0) /* likely */ != 0);
        }
    }
    v2 = this->f0x28_64;
    this->f0x28_64 = 0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 226)(v3, v2) /* likely */;
    }
    v4 = this->f0x30_64;
    this->f0x30_64 = 0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 242)(v5, v4) /* likely */;
    }
    v6 = this->f0x178_64;
    this->f0x178_64 = 0;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 225)(v7, v6) /* likely */;
    }
    v8 = this->f0x68_64 + 560;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    return;
}

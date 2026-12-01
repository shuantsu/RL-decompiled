/* class_141dfd8a0::class_141dfd8a0 (3) @ 0x1413b15a0
 * name: class_141dfd8a0::class_141dfd8a0 (3) (vtable); C name class_141dfd8a0__ctor_3
 * 164 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b15d8 (indirect)
 *   0x1413b15f9 (indirect)
 *   0x1413b1618 (indirect)
 *   0x1413b162a sub_14137b5a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 addr|stored
 *   0x14200f818 g_14200f818 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfd8a0 [likely: installs]
 * interface:
 *   signature: void class_141dfd8a0__ctor_3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x38_64, f0x70_64, f0x78_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b15a0 class_141dfd8a0__ctor_3 (164 bytes)
// likely: that there is no result (heuristic)
void class_141dfd8a0__ctor_3(struct class_141dfd8a0 *this)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9, *v10, *v12;
    uint32_t v3, v7, v11;
    struct s_14137b5a0_0 *v13;

    v1 = (void *)(this->f0x78_64 & 0xfffffffffffffffc);
    this->vt = (void *)&g_14200f818;
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    if (this->f0x20_32 == 0) {
        v13 = (struct s_14137b5a0_0 *)this->f0x28_64;
        if (v13 != NULL) {
            sub_14137b5a0(v13);
        }
    }
    this->vt = (void *)&g_141dfd8a0;
    return;
}

/* class_141f40670::vf1 @ 0x1410fecd0
 * name: class_141f40670::vf1 (vtable); C name class_141f40670__vf1
 * 264 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fed04 (indirect)
 *   0x1410fed1a (indirect)
 *   0x1410fed26 (indirect)
 *   0x1410fed36 sub_1410fee70
 *   0x1410fed3e sub_1410fede0
 *   0x1410fed59 (indirect)
 *   0x1410fed87 (indirect)
 *   0x1410feda0 (indirect)
 *   0x1410fedb2 (indirect)
 *   0x1410fedbd (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f40670 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f40670 vtable_141f40670 [code]
 * interface:
 *   signature: i32@rax class_141f40670__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xc0_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_32, f0x118_64 */

struct class_141f41080; /* likely: a class, its layout is in types.h */

// 0x1410fecd0 class_141f40670__vf1 (264 bytes)
// likely: the result (heuristic)
int32_t class_141f40670__vf1(struct class_141f40670 *this, void *a2)
{
    struct class_141f41080 *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v7, v9;
    void *v6, *v8, *v10;

    v1 = (struct class_141f41080 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->vt->vf2__purecall(v1) /* likely */;
        v4 = (struct class_141f41080 *)this->f0x10_64;
        if (v4 != NULL) {
            v4->vt->vf0_deleting_dtor(v4, 0) /* likely */;
            VCALL(a2, 2)(a2, v4) /* likely */;
        }
        this->f0x10_64 = 0;
        v2 = v3;
    }
    sub_1410fee70(this);
    sub_1410fede0(this);
    v5 = this->f0xd8_64;
    v6 = (void *)this->f0x118_64;
    if (v5 != 0) {
        VCALL(v6, 2)(v6, v5) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    v7 = this->f0xc0_64;
    if (v7 != 0) {
        v8 = (void *)this->f0x118_64;
        VCALL(v8, 2)(v8, v7) /* likely */;
    }
    v9 = this->f0xd0_64;
    if (v9 != 0) {
        v10 = (void *)this->f0x118_64;
        VCALL(v10, 2)(v10, v9) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    VCALL(a2, 2)(a2, this) /* likely */;
    return v2;
}

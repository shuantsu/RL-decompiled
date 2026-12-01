/* class_141e3f268::vf96 @ 0x140dbdd30
 * name: class_141e3f268::vf96 (vtable); C name class_141e3f268__vf96
 * 362 bytes, 10 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbdd62 (indirect)
 *   0x140dbdd7c (indirect)
 *   0x140dbdd93 (indirect)
 *   0x140dbddaa (indirect)
 *   0x140dbddc7 (indirect)
 *   0x140dbdde4 (indirect)
 *   0x140dbde40 (indirect)
 *   0x140dbde6c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 96, overrides _purecall) [likely]
 * vtable slots:
 *   slot 96 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0x3d4_32, f0x3d8_32, f0x25d0_32 */

// 0x140dbdd30 class_141e3f268__vf96 (362 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf96(struct class_141e3f268 *this, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v13, *v15, *v16;
    uint64_t v2, v11, v12, v14;
    uint32_t v10;

    v1 = (void *)this->f0xa8_64;
    v2 = a2 == NULL ? 0 : (uint64_t)a2 - 16;
    VCALL(v1, 17)(v1, *(uint64_u *)(v2 + 96)) /* likely */;
    v3 = (void *)this->f0xa8_64;
    VCALL(v3, 11)(v3, *(uint64_u *)(v2 + 104), 0, 0) /* likely */;
    v4 = (void *)this->f0xa8_64;
    VCALL(v4, 9)(v4, *(uint64_u *)(v2 + 112), 0, 0) /* likely */;
    v5 = (void *)this->f0xa8_64;
    v6 = (void *)(v2 + 120);
    VCALL(v5, 60)(v5, *(uint64_u *)v6, 0, 0) /* likely */;
    v7 = (void *)this->f0xa8_64;
    v8 = (void *)(v2 + 128);
    VCALL(v7, 64)(v7, *(uint64_u *)v8, 0, 0) /* likely */;
    v9 = (void *)this->f0xa8_64;
    VCALL(v9, 23)(v9, *(uint64_u *)(v2 + 136), 0, 0) /* likely */;
    if (*(uint64_u *)v6 == 0) {
        v10 = 0;
    } else if (*(uint64_u *)v8 != 0) {
        v10 = 1;
    } else {
        v10 = 0;
    }
    this->f0x3d8_32 = v10;
    this->f0x3d4_32 = 1;
    v11 = this->f0x25d0_32;
    if (v2 == 0) {
        v12 = (uint64_t)this + 1488 + (v11 << 3);
        v13 = NULL;
        v14 = *(uint64_u *)v12;
    } else {
        v13 = (void *)(v2 + 16);
        v12 = (uint64_t)this + 1488 + (v11 << 3);
        v14 = *(uint64_u *)v12;
        if (v2 != -16) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 204)(v15, v13) /* likely */;
        }
    }
    *(ptr_u *)v12 = v13;
    if (v14 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 230)(v16, v14) /* likely */;
    }
    this->f0x25d0_32 = (this->f0x25d0_32 + 1) & 0x3ff;
    return;
}

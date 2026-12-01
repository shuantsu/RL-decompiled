/* class_141b915d0::vf12 @ 0x140ba4ac0
 * name: class_141b915d0::vf12 (vtable); C name class_141b915d0__vf12
 * 354 bytes, 22 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba4aeb (indirect)
 *   0x140ba4b0d (indirect)
 *   0x140ba4b23 (indirect)
 *   0x140ba4bc9 memmove (import)
 * tail calls:
 *   sub_1403aa140
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de6c0 g_1423de6c0 read 8
 *   0x1423de6c8 g_1423de6c8 read|write 4
 * class: class_141b915d0 (slot 12, overrides sub_1403aa140; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 12 of 0x141b92480 vtable_141b92480 [code]
 *   slot 12 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 12 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141b915d0__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0xc0_64, f0xc8_32, f0xd0_64, f0xe0_64 */

// 0x140ba4ac0 class_141b915d0__vf12 (354 bytes)
// likely: that there is no result (heuristic)
void class_141b915d0__vf12(struct class_141b915d0 *this)
{
    void *v1, *v2, *v5;
    int32_t v3, v6, v9, v11;
    uint64_t v4;
    int64_t v7;
    uint32_t v8, v10;

    if ((this->f0x10_32 >> 9) & 1) {
        sub_1403aa140(this); return;
    }
    v1 = (void *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 94)(v1) /* likely */;
    }
    while (this->f0xc8_32 != 0) {
        v2 = *(ptr_u *)this->f0xc0_64;
        VCALL(v2, 94)(v2) /* likely */;
    }
    this->vt->vf81(this) /* likely */;
    v3 = *(uint32_u *)&g_1423de6c8;
    v4 = this == NULL ? 0 : (uint64_t)this + 104;
    if (v3 == 0) {
        this->f0xe0_64 = 0;
        sub_1403aa140(this); return;
    }
    v5 = *(ptr_u *)&g_1423de6c0;
    v6 = 0;
    v7 = 0;
    v8 = *(uint64_u *)v5 != v4;
    v9 = 0;
    do {
        v7 = v7 + 1;
        v10 = v6 + 1;
        if (v7 < v3) {
            while (v8 == (*(uint64_u *)(v5 + (v7 << 3)) != v4)) {
                v10 = v10 + 1;
                v7 = v7 + 1;
                if (v7 >= v3) break;
            }
        }
        v11 = v10 - v6;
        if (v8 == 0) goto continue_b16;
        if (v9 != v6) {
            memmove(v5 + ((int64_t)v9 << 3), v5 + ((int64_t)v6 << 3), (int64_t)v11 << 3) /* likely */;
            v5 = *(ptr_u *)&g_1423de6c0;
        }
        v9 = v9 + v11;
    continue_b16:
        v6 = v10;
        v8 = v8 ^ 1;
    } while (v7 < v3);
    *(uint32_u *)&g_1423de6c8 = v9;
    this->f0xe0_64 = 0;
    sub_1403aa140(this); return;
}

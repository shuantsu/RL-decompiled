/* class_141e3f268::vf28 @ 0x140db3c10
 * name: class_141e3f268::vf28 (vtable); C name class_141e3f268__vf28
 * 361 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db3c86 (indirect)
 *   0x140db3cb9 (indirect)
 *   0x140db3cc7 (indirect)
 *   0x140db3cdb sub_14038f5c0
 *   0x140db3d17 (indirect)
 *   0x140db3d3f (indirect)
 *   0x140db3d53 (indirect)
 *   0x140db3d67 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f058 g_141e3f058 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 28, overrides _purecall) [likely]
 * vtable slots:
 *   slot 28 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf28(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3f058; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32 */

// 0x140db3c10 class_141e3f268__vf28 (361 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf28(struct class_141e3f268 *this, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    bool v4;
    uint64_t v5;
    void *v6, *v7, *v9, *v10, *v11, *v12;
    struct class_141e3f058 *v8;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;

    local_88 = (uint64_t)a2;
    v1 = a5;
    local_60 = a3;
    v2 = v1 & 0xe;
    v3 = -(int32_t)(v2 != 0);
    local_5c = v3 & 2;
    local_58 = 1;
    local_54 = v3 & 0x10000;
    local_50 = 0;
    v4 = a4 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        local_78 = VCALL(a4, 0)(a4, -v2, 0) /* likely */;
        local_70 = a3;
        local_6c = 0;
        v5 = (uint64_t)&local_78;
    }
    local_88 = 0;
    v6 = (void *)this->f0xa0_64;
    v7 = *(ptr_u *)v6;
    local_88 = 0;
    VTCALL(v7, 3)(v6, &local_60, v5, &local_88) /* likely */;
    if (!v4) {
        VCALL(a4, 2)(a4) /* likely */;
    }
    if (local_88 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        v8 = (struct class_141e3f058 *)sub_14038f5c0(40) /* likely */;
        local_68 = (uint64_t)v8;
        if (v8 != NULL) {
            v9 = (void *)local_88;
            v8->f0x8_32 = 0;
            v8->vt = (void *)&g_141e3f058;
            v8->f0x10_64 = (uint64_t)&g_141b5d378;
            v8->f0x18_64 = (uint64_t)v9;
            if (v9 != NULL) {
                VCALL(v9, 1)(v9) /* likely */;
            }
            v8->f0x20_32 = v1;
        }
        v10 = v8 == NULL ? NULL : (void *)v8 + 16;
        *(ptr_u *)a2 = v10;
        if (v10 != NULL) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 202)(v11, v10) /* likely */;
        }
        v12 = (void *)local_88;
        if (v12 != NULL) {
            VCALL(v12, 2)(v12) /* likely */;
        }
    }
    return a2;
}

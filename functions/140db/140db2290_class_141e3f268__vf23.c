/* class_141e3f268::vf23 @ 0x140db2290
 * name: class_141e3f268::vf23 (vtable); C name class_141e3f268__vf23
 * 376 bytes, 16 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f51e0
 * calls:
 *   0x140db2310 (indirect)
 *   0x140db2343 (indirect)
 *   0x140db2361 (indirect)
 *   0x140db2369 sub_14038f5c0
 *   0x140db23a5 (indirect)
 *   0x140db23d1 (indirect)
 *   0x140db23e5 (indirect)
 *   0x140db23f4 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f058 g_141e3f058 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf23(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e3f268::vf24 at 0x140db2443, through class_141e3f268::vf23 (vf23__purecall)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3f058; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

// 0x140db2290 class_141e3f268__vf23 (376 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf23(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v7, *v8, *v10, *v11, *v12, *v13;
    uint32_t v2, v3, v4;
    bool v5;
    uint64_t v6;
    struct class_141e3f058 *v9;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    local_88 = (uint64_t)a2;
    v1 = (void *)a5;
    v2 = a6;
    local_60 = a4;
    v3 = v2 & 0xe;
    v4 = -(int32_t)(v3 != 0);
    local_5c = v4 & 2;
    local_58 = 2;
    local_54 = v4 & 0x10000;
    local_50 = 0;
    v5 = v1 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        local_78 = VCALL(v1, 0)(v1, -v3, 0) /* likely */;
        local_70 = a4;
        local_6c = 0;
        v6 = (uint64_t)&local_78;
    }
    local_88 = 0;
    v7 = (void *)this->f0xa0_64;
    v8 = *(ptr_u *)v7;
    local_88 = 0;
    VTCALL(v8, 3)(v7, &local_60, v6, &local_88) /* likely */;
    if (local_88 != 0) {
        if (!v5) {
            VCALL(v1, 2)(v1) /* likely */;
        }
        v9 = (struct class_141e3f058 *)sub_14038f5c0(40) /* likely */;
        local_68 = (uint64_t)v9;
        if (v9 != NULL) {
            v10 = (void *)local_88;
            v9->f0x8_32 = 0;
            v9->vt = (void *)&g_141e3f058;
            v9->f0x10_64 = (uint64_t)&g_141b5d378;
            v9->f0x18_64 = (uint64_t)v10;
            if (v10 != NULL) {
                VCALL(v10, 1)(v10) /* likely */;
            }
            v9->f0x20_32 = a3;
            v9->f0x24_32 = v2;
        }
        v11 = v9 == NULL ? NULL : (void *)v9 + 16;
        *(ptr_u *)a2 = v11;
        if (v11 != NULL) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 203)(v12, v11) /* likely */;
        }
        v13 = (void *)local_88;
        if (v13 != NULL) {
            VCALL(v13, 2)(v13) /* likely */;
        }
    } else {
        *(uint64_u *)a2 = 0;
    }
    return a2;
}

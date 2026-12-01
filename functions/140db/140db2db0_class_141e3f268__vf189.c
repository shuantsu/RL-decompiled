/* class_141e3f268::vf189 @ 0x140db2db0
 * name: class_141e3f268::vf189 (vtable); C name class_141e3f268__vf189
 * 570 bytes, 14 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5240, unwind sub_1419f5270, unwind sub_1419f5280, unwind sub_1419f5290, unwind sub_1419f52a0
 * calls:
 *   0x140db2e41 (indirect)
 *   0x140db2e7e (indirect)
 *   0x140db2e8a sub_14038f5c0
 *   0x140db2ecc (indirect)
 *   0x140db2efe void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140db2f6a (indirect)
 *   0x140db2f9d (indirect)
 *   0x140db2fb0 (indirect)
 *   0x140db2fc0 (indirect)
 *   0x140db2fce __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3fad0 g_141e3fad0 stored
 *   0x141e3fad8 g_141e3fad8 stored
 *   0x141e3fae0 g_141e3fae0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 189, overrides _purecall) [likely]
 * vtable slots:
 *   slot 189 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf189(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3fad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_32, f0xcc_32 */

// 0x140db2db0 class_141e3f268__vf189 (570 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf189(struct class_141e3f268 *this, void *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v8, *v9, *v10, *v11;
    struct class_141e3fad8 *v5;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_94;
    uint64_t local_8c;
    uint32_t local_84;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_54;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_44;

    local_a0 = (uint64_t)a2;
    local_68 = 8;
    local_64 = 1;
    local_60 = 1;
    local_5c = 1;
    local_58 = 16;
    local_54 = 1;
    local_4c = 2;
    local_48 = 8;
    local_44 = 0x10000;
    local_a8 = 0;
    v1 = (void *)this->f0xa0_64;
    v2 = *(ptr_u *)v1;
    local_a8 = 0;
    VTCALL(v2, 5)(v1, &local_68, 0, &local_a8) /* likely */;
    local_a0 = 0;
    local_98 = local_58;
    local_94 = 4;
    local_8c = 1;
    local_84 = local_5c;
    v3 = (void *)this->f0xa0_64;
    v4 = *(ptr_u *)v3;
    local_a0 = 0;
    VTCALL(v4, 7)(v3, local_a8, &local_98, &local_a0) /* likely */;
    local_78 = 0;
    v5 = (struct class_141e3fad8 *)sub_14038f5c0(208) /* likely */;
    local_70 = (uint64_t)v5;
    if (v5 != NULL) {
        v6 = (void *)local_a0;
        v7 = (void *)local_a8;
        v5->f0x8_32 = 0;
        v5->vt = (void *)&g_141e3fad0;
        v5->f0x10_64 = (uint64_t)&g_141b5d378;
        v5->f0x18_64 = (uint64_t)v6;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6) /* likely */;
        }
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0;
        local_b8 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator((void *)v5 + 56, 16, 6, sub_1402d32a0);
        v5->f0x98_32 = 8;
        v5->f0x9c_32 = 1;
        v5->f0xa0_32 = 1;
        v5->f0xa4_32 = 1;
        v5->f0xa8_32 = 18;
        v5->f0xb0_64 = (uint64_t)this;
        v5->f0xb8_32 = 0;
        v5->vt = (void *)&g_141e3fad8;
        v5->f0x10_64 = (uint64_t)&g_141e3fae0;
        v5->f0xc0_64 = (uint64_t)v7;
        if (v7 != NULL) {
            VCALL(v7, 1)(v7) /* likely */;
        }
        v5->f0xc8_32 = v5->f0xc8_32 & 0xfffffffe;
        v5->f0xcc_32 = 0;
    }
    v8 = v5 == NULL ? NULL : (void *)v5 + 16;
    *(ptr_u *)a2 = v8;
    if (v8 != NULL) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 199)(v9, v8) /* likely */;
    }
    v10 = (void *)local_a0;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
    }
    v11 = (void *)local_a8;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11) /* likely */;
    }
    return a2;
}

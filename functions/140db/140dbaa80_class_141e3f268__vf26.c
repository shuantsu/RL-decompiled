/* class_141e3f268::vf26 @ 0x140dbaa80
 * name: class_141e3f268::vf26 (vtable); C name class_141e3f268__vf26
 * 327 bytes, 6 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbaac6 (indirect)
 *   0x140dbaae9 sub_140324960
 *   0x140dbab3e sub_140dad550
 *   0x140dbab51 (indirect)
 *   0x140dbab97 (indirect)
 *   0x140dbabae __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf26(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbaa80 class_141e3f268__vf26 (327 bytes)
// likely: the result (heuristic)
uint64_t class_141e3f268__vf26(struct class_141e3f268 *this, void *a2, uint32_t a3)
{
    bool v1;
    uint64_t v2, v5, v6;
    void *v3, *v4, *v8;
    uint32_t v7;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a2 == NULL;
    v2 = v1 ? 24 : (uint64_t)a2 + 8;
    v3 = *(ptr_u *)v2;
    VCALL(v3, 10)(v3, &local_40) /* likely */;
    if (local_3c != 0) {
        v4 = (void *)this->f0xa8_64;
        VCALL(v4, 14)(v4, *(uint64_u *)v2, 0, (uint32_t)(*(uint32_u *)(v1 ? 36 : (uint64_t)a2 + 20) == 8) + 4, 0, &local_88) /* likely */;
        v5 = local_88;
    } else {
        v6 = *(uint64_u *)v2;
        local_88 = 0;
        v5 = sub_140324960(local_40, 8) /* likely */;
        *(uint64_u *)local_80 = v5;
        v7 = local_40;
        local_78 = v7;
        local_68 = v6;
        local_60 = 0;
        local_5c = *(uint32_u *)&local_80[4];
        local_58 = 0;
        local_50 = v5;
        local_48 = v7;
        local_44 = local_74;
        sub_140dad550((void *)this + 8, local_70, &local_68, 0);
        v8 = (void *)local_58;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8) /* likely */;
        }
    }
    return v5 + a3;
}

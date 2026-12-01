/* class_141e3f268::vf47 @ 0x140dc1c40
 * name: class_141e3f268::vf47 (vtable); C name class_141e3f268__vf47
 * 564 bytes, 15 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc1d2b sub_14038f5c0
 *   0x140dc1dd3 (indirect)
 *   0x140dc1ddc sub_14038f780
 *   0x140dc1e1c (indirect)
 *   0x140dc1e60 __security_check_cookie
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 47, overrides _purecall) [likely]
 * vtable slots:
 *   slot 47 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i32@rax class_141e3f268__vf47(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dc1c40 class_141e3f268__vf47 (564 bytes)
// likely: the result (heuristic)
int32_t class_141e3f268__vf47(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v4, *v8, *v12, *v16, *v18, *v26;
    uint32_t v2, v3, v9, v11, v13, v14, v15, v21, v23;
    bool v5;
    uint64_t v6, v7, v10, v17;
    int32_t v19, v20, v22, v24, v25;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a8;
    local_68 = a3;
    if (a4 == 0) {
        return 1;
    }
    v5 = a2 == NULL;
    v6 = v5 ? 168 : (uint64_t)a2 + 152;
    local_60 = v6;
    v7 = v5 ? 192 : (uint64_t)a2 + 176;
    v8 = v1 + 20;
    v9 = a3;
    v10 = a4;
    do {
        v11 = *(uint32_u *)(v8 - 16);
        v12 = v8 - 4;
        v13 = *(uint32_u *)v12;
        v14 = *(uint32_u *)v6;
        local_50 = *(uint32_u *)(v8 - 20) + v13;
        v15 = *(uint32_u *)v8;
        local_58 = v11;
        local_54 = 0;
        local_48 = 1;
        local_4c = v11 + v15;
        if (v14 != 2) {
            v16 = (void *)this->f0xa8_64;
            VCALL(v16, 48)(v16, *(uint64_u *)v7, v9, &local_58, v4 + v3 * *(uint32_u *)(v8 - 12) + v2 * *(uint32_u *)(v8 - 8), v2, 0) /* likely */;
        } else {
            v17 = (int32_t)(v13 * v15);
            v18 = (void *)sub_14038f5c0(mulhi_u64(v17, 4) != 0 ? 0xffffffffffffffff : v17 << 2) /* likely */;
            if (*(int32_u *)v8 >= 1) {
                v19 = *(uint32_u *)v12;
                v20 = 0;
                do {
                    if (v19 < 1) goto continue_b8;
                    v21 = 0;
                    for (;;) {
                        v22 = v21 + 1;
                        v23 = *(uint32_u *)(v4 + (*(uint32_u *)(v8 - 12) + v21) * v3 + (*(uint32_u *)(v8 - 8) + v20) * v2);
                        *(uint32_u *)(v18 + ((int64_t)(int32_t)(v19 * v20 + v21) << 2)) = (uint8_t)(v23 >> 16) | ((uint32_t)(uint8_t)v23 << 16) | (v23 & 0xff00ff00);
                        v24 = *(uint32_u *)v12;
                        if (v22 < v24) {
                            v21 = v22;
                            v19 = v24;
                        } else {
                            v19 = v24;
                            break;
                        }
                    }
                continue_b8:
                    v25 = v20 + 1;
                    v20 = v25;
                } while (v20 < *(int32_u *)v8);
            }
            v26 = (void *)this->f0xa8_64;
            VCALL(v26, 48)(v26, *(uint64_u *)v7, local_68, &local_58, v18, v3 * *(uint32_u *)v12, 0) /* likely */;
            sub_14038f780();
        }
        v8 = v8 + 24;
        v6 = local_60;
        v9 = local_68;
        v10 = v10 - 1;
    } while (v10 != 0);
    return 1;
}

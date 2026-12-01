/* class_141e4b820::vf6 @ 0x140317060
 * name: class_141e4b820::vf6 (vtable); C name class_141e4b820__vf6
 * 781 bytes, 31 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403170b3 TryEnterCriticalSection (import)
 *   0x1403170c0 EnterCriticalSection (import)
 *   0x140317132 sub_1402d2f10
 *   0x1403171fb sub_140ddc960
 *   0x14031720d (indirect)
 *   0x140317246 LeaveCriticalSection (import)
 *   0x140317255 __security_check_cookie
 *   0x1403172c3 sub_140ddc960
 *   0x1403172d5 (indirect)
 *   0x140317317 memmove (import)
 *   0x14031734a sub_140ddc960
 *   0x14031735c (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141e4b820 (slot 6, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 6 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 6 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: i32@rax class_141e4b820__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x78_64, f0x80_32 */

// 0x140317060 class_141e4b820__vf6 (781 bytes)
// likely: the result (heuristic)
int32_t class_141e4b820__vf6(struct class_141e4b820 *this, uint64_t a2, int32_t a3)
{
    int64_t v1, v7, v11, v20, v21;
    uint64_t v2, v3, v8, v18, v22, v23, v24, v26, v30;
    uint32_t v4, v6, v10, v16, v17, v29, v33;
    int32_t v5, v9, v28, v32;
    void *v12, *v13, *v14, *v15, *v19, *v25, *v27, *v31;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;

    v1 = a3;
    local_e4 = a3;
    local_d0 = a2;
    v2 = this->f0x20_64;
    local_b8 = v2;
    v3 = v2 + 8;
    local_c0 = v3;
    if ((uint32_t)TryEnterCriticalSection(v3) /* likely */ == 0) {
        EnterCriticalSection(v3) /* likely */;
    }
    local_e8 = 0;
    v4 = this->f0x80_32;
    local_dc = v4;
    v5 = v4 - 1;
    local_e0 = v5;
    local_c8 = v1;
    if (v5 < 0) {
        v6 = 0;
        LeaveCriticalSection(local_c0) /* likely */;
        return v6;
    }
    local_d8 = v5;
    v6 = 0;
    v7 = v1;
    v8 = (int64_t)v5 * 112;
    v9 = v4;
    v10 = v5;
    while ((int32_t)v6 < (int32_t)v1) {
        if (v7 >= 1) {
            v11 = 0;
            for (;;) {
                v12 = (void *)this->f0x78_64;
                v13 = v12 + v8;
                local_a8 = *(uint64_u *)v13;
                local_a0 = *(uint32_u *)(v13 + 8);
                sub_1402d2f10(&local_98, v12 + 16 + v8);
                local_88 = *(uint64_u *)(v13 + 32);
                local_80 = *(uint32_u *)(v13 + 40);
                local_7c = *(uint32_u *)(v13 + 44);
                local_78 = *(uint64_u *)(v13 + 48);
                local_70 = *(uint32_u *)(v13 + 56);
                v14 = *(ptr_u *)(v13 + 64);
                local_68 = (uint64_t)v14;
                local_60 = *(uint64_u *)(v13 + 72);
                local_58 = *(uint32_u *)(v13 + 80);
                v15 = v13 + 84;
                v16 = (*(uint32_u *)v15 & 1) | (local_54 & 0xfffffffe);
                local_54 = v16;
                v17 = ((v16 ^ *(uint32_u *)v15) & 2) ^ v16;
                local_54 = v17;
                local_54 = ((v17 ^ *(uint32_u *)v15) & 4) ^ v17;
                local_50 = *(uint64_u *)(v13 + 88);
                local_48 = *(uint32_u *)(v13 + 96);
                local_40 = *(uint64_u *)(v13 + 104);
                if (local_a8 == *(uint64_u *)(local_d0 + (v11 << 3))) break;
                local_90 = 0;
                v18 = local_98;
                if (v18 == 0) goto continue_b11;
                v19 = *(ptr_u *)&g_1423b8e90;
                if (v19 == NULL) {
                    sub_140ddc960();
                    v19 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v19, 4)(v19, v18) /* likely */;
            continue_b11:
                v11 = v11 + 1;
                if (v11 >= v7) {
                    v1 = local_e4;
                    goto L_b13;
                }
            }
            *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
            v20 = v9;
            v21 = local_d8;
            if (v21 < v20) {
                v22 = v8;
                v23 = v20 - v21;
                do {
                    v24 = v22 + this->f0x78_64;
                    *(uint64_u *)(v24 + 24) = 0;
                    v25 = (void *)(v24 + 16);
                    v26 = *(uint64_u *)v25;
                    if (v26 == 0) goto continue_b22;
                    v27 = *(ptr_u *)&g_1423b8e90;
                    if (v27 == NULL) {
                        sub_140ddc960();
                        v27 = *(ptr_u *)&g_1423b8e90;
                    }
                    VCALL(v27, 4)(v27, v26) /* likely */;
                    *(uint64_u *)v25 = 0;
                continue_b22:
                    v22 = v22 + 112;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v10 = local_e0;
                v7 = local_c8;
            }
            v28 = ~v10 + this->f0x80_32;
            if (v28 != 0) {
                memmove((uint64_t)v10 * 112 + this->f0x78_64, v20 * 112 + this->f0x78_64, (int64_t)v28 * 112) /* likely */;
            }
            this->f0x80_32 = this->f0x80_32 - 1;
            v29 = local_e8 + 1;
            local_e8 = v29;
            local_90 = 0;
            v30 = local_98;
            if (v30 != 0) {
                v31 = *(ptr_u *)&g_1423b8e90;
                if (v31 == NULL) {
                    sub_140ddc960();
                    v31 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v31, 4)(v31, v30) /* likely */;
            }
            v9 = local_dc;
            v6 = v29;
            v1 = local_e4;
            goto continue_b14;
        }
    L_b13:
        v6 = local_e8;
    continue_b14:
        v32 = v10 - 1;
        local_e0 = v32;
        v33 = v9 - 1;
        local_dc = v33;
        local_d8 = local_d8 - 1;
        if (v32 <= -1) break;
        v8 = v8 - 112;
        v9 = v33;
        v10 = v32;
    }
    LeaveCriticalSection(local_c0) /* likely */;
    return v6;
}

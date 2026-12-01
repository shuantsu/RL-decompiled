/* class_141e3f268::vf29 @ 0x140dbac20
 * name: class_141e3f268::vf29 (vtable); C name class_141e3f268__vf29
 * 793 bytes, 32 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbac70 (indirect)
 *   0x140dbacf8 (indirect)
 *   0x140dbad24 (indirect)
 *   0x140dbad59 sub_140db8280
 *   0x140dbad82 (indirect)
 *   0x140dbad91 (indirect)
 *   0x140dbad99 class_141b7b258::~class_141b7b258
 *   0x140dbadc2 (indirect)
 *   0x140dbae0f (indirect)
 *   0x140dbae28 (indirect)
 *   0x140dbae3c (indirect)
 *   0x140dbae6a (indirect)
 *   0x140dbae87 (indirect)
 *   0x140dbae95 sub_140324960
 *   0x140dbaec7 (indirect)
 *   0x140dbaee6 sub_140dad550
 *   0x140dbaef8 (indirect)
 *   0x140dbaf0b (indirect)
 *   0x140dbaf19 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e3f0c8 g_141e3f0c8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 29, overrides _purecall) [likely]
 * vtable slots:
 *   slot 29 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf29(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xc8_32 */

struct s_140dbac20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbac20_32) == 168, "");

struct s_140dbac20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbac20_33) == 176, "");

struct s_140db8280_0; /* likely: accessed elsewhere (types.h) */

// 0x140dbac20 class_141e3f268__vf29 (793 bytes)
// likely: the result (heuristic)
uint64_t class_141e3f268__vf29(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    bool v1, v22;
    uint64_t v2, v4, v5;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v17, *v18, *v19, *v20, *v21, *v23;
    uint32_t v6, v13, v15;
    struct s_140dbac20_32 *v16;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_80[12];
    uint8_t local_74[20];
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a2 == NULL;
    v2 = v1 ? 24 : (uint64_t)a2 + 8;
    v3 = *(ptr_u *)v2;
    VCALL(v3, 10)(v3, &local_98) /* likely */;
    v4 = *(uint64_u *)v2;
    local_b0 = 0;
    if (local_94 != 2) {
        if (a5 == 0) {
            v5 = sub_140324960(local_98, 8) /* likely */;
            local_a8 = v5;
            v6 = local_98;
            local_a0 = v6;
            v7 = NULL;
        } else {
            *(uint32_u *)local_80 = a4;
            *(uint64_u *)&local_80[4] = 3;
            *(uint64_u *)local_74 = 0x20000;
            *(uint64_u *)local_c8 = 0;
            v8 = (void *)this->f0xa0_64;
            v9 = *(ptr_u *)v8;
            *(uint64_u *)local_c8 = 0;
            VTCALL(v9, 3)(v8, local_80, 0, local_c8) /* likely */;
            v10 = *(ptr_u *)local_c8;
            if (v10 == NULL) {
                v7 = NULL;
            } else {
                local_b0 = (uint64_t)v10;
                VCALL(v10, 1)(v10) /* likely */;
                v7 = v10;
                v10 = *(ptr_u *)local_c8;
            }
            v11 = (void *)this->f0xa8_64;
            VCALL(v11, 47)(v11, v10, *(uint64_u *)v2) /* likely */;
            v12 = (void *)this->f0xa8_64;
            VCALL(v12, 14)(v12, *(uint64_u *)local_c8, 0, 1, 0, &local_c0) /* likely */;
            v5 = local_c0;
            local_a8 = v5;
            v13 = local_b8;
            local_a0 = v13;
            v14 = *(ptr_u *)local_c8;
            if (v14 != NULL) {
                VCALL(v14, 2)(v14) /* likely */;
            }
            v6 = v13;
        }
    } else {
        if (*(uint32_u *)(v1 ? 32 : (uint64_t)a2 + 16) != 8) {
            v15 = 4;
        } else if (this->f0xc8_32 != 0) {
            v15 = 5;
        } else {
            *(uint128_u *)&local_74[4] = 0;
            local_60 = local_60 & 0xfffffffe;
            *(ptr_u *)local_80 = (void *)&g_141e3f0c8;
            v16 = *(ptr_u *)&g_1424f43b0;
            local_58 = (uint64_t)v16;
            local_50 = 0;
            *(uint64_u *)local_c8 = 0;
            v17 = (void *)v16->f0xa0_64;
            v18 = *(ptr_u *)v17;
            local_50 = 0;
            VTCALL(v18, 24)(v17, local_c8, &local_50) /* likely */;
            v19 = (void *)local_50;
            if (v19 != NULL) {
                v20 = *(ptr_u *)(local_58 + 168);
                if (v20 != NULL) {
                    VCALL(v20, 28)(v20, v19) /* likely */;
                    v19 = (void *)local_50;
                }
                if (v19 != NULL) {
                    *(uint32_u *)local_c8 = 0;
                    for (;;) {
                        if ((uint32_t)sub_140db8280(local_58, v19, local_c8, 4, 1) /* likely */ == 0 || *(uint32_u *)local_c8 != 0) break;
                        v19 = (void *)local_50;
                    }
                    v19 = (void *)local_50;
                    if (v19 != NULL) {
                        local_50 = 0;
                        VCALL(v19, 2)(v19) /* likely */;
                        v19 = (void *)local_50;
                    }
                }
            }
            if (v19 != NULL) {
                VCALL(v19, 2)(v19) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)local_80);
            v15 = 5;
        }
        v21 = (void *)this->f0xa8_64;
        VCALL(v21, 14)(v21, *(uint64_u *)v2, 0, v15, 0, &local_c0) /* likely */;
        v5 = local_c0;
        local_a8 = v5;
        v6 = local_b8;
        local_a0 = v6;
        v7 = NULL;
    }
    *(uint64_u *)local_80 = v4;
    *(uint32_u *)&local_80[8] = 0;
    *(uint32_u *)local_74 = local_b4;
    *(ptr_u *)&local_74[4] = v7;
    v22 = v7 == NULL;
    if (!v22) {
        VCALL(v7, 1)(v7) /* likely */;
    }
    *(uint64_u *)&local_74[12] = v5;
    local_60 = v6;
    local_5c = local_9c;
    sub_140dad550((void *)this + 8, local_c8, local_80, 0);
    v23 = *(ptr_u *)&local_74[4];
    if (v23 != NULL) {
        VCALL(v23, 2)(v23) /* likely */;
    }
    if (!v22) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    return v5 + a3;
}

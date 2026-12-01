/* class_141e3f268::vf50 @ 0x140db0bf0
 * name: class_141e3f268::vf50 (vtable); C name class_141e3f268__vf50
 * 625 bytes, 20 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db0dfe (indirect)
 *   0x140db0e4e __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 * class: class_141e3f268 (slot 50, overrides _purecall) [likely]
 * vtable slots:
 *   slot 50 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

struct s_140db0bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db0bf0_32) == 12, "");

struct s_140db0bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db0bf0_33) == 176, "");

// 0x140db0bf0 class_141e3f268__vf50 (625 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf50(struct class_141e3f268 *this, uint64_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v5, v6, v10, v14, v16, v29, v32;
    struct s_140db0bf0_32 *v2;
    uint8_t v3;
    int32_t v4, v7, v8, v9, v11, v12, v13, v15, v17, v19, v20, v21, v22, v24, v25, v28, v31, v35;
    void *v18, *v34;
    uint32_t v23, v26, v27, v30;
    struct s_140db0bf0_33 *v33;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;

    v1 = (int32_t)a6;
    v2 = (struct s_140db0bf0_32 *)a7;
    local_94 = a3;
    local_90 = (uint64_t)this;
    v3 = (uint8_t)a3 & 0x1f;
    v4 = ashr32((uint32_t)a4, v3);
    v5 = v1 * 48;
    local_80 = (uint64_t)v2;
    v6 = v5 + (uint64_t)g_1422dc4e8;
    v7 = a5;
    local_78 = v6;
    v8 = *(uint32_u *)v6;
    v9 = v4 >= v8 ? v4 : v8;
    v10 = v5 + (uint64_t)g_1422dc4ec;
    v11 = ashr32((uint32_t)v7, v3);
    local_70 = v10;
    v12 = *(uint32_u *)v10;
    v13 = v11 >= v12 ? v11 : v12;
    local_98 = 0;
    if ((int32_t)v2->f0x8_32 < 1) {
        return;
    }
    local_88 = a2 == 0 ? 192 : a2 + 176;
    v14 = 0;
    do {
        v15 = *(uint32_u *)v6;
        v16 = v2->f0x0_64 + v14;
        v17 = *(uint32_u *)(v16 + 16);
        v18 = *(ptr_u *)v16;
        v19 = v9 - v15;
        if (v17 > -1) {
            v20 = v17 < v19 ? v17 : v19;
        } else {
            v20 = 0;
        }
        v21 = *(uint32_u *)v10;
        v22 = *(uint32_u *)(v16 + 20);
        v23 = v20 / v15 * v15;
        v24 = v13 - v21;
        if (v22 > -1) {
            v25 = v22 < v24 ? v22 : v24;
        } else {
            v25 = 0;
        }
        v26 = *(uint32_u *)(v16 + 32);
        v27 = v25 / v21 * v21;
        v28 = (v26 - 1 + v15) & -v15;
        if (v28 > -1) {
            v29 = (uint32_t)(v28 < v9 ? v28 : v9);
        } else {
            v29 = 0;
        }
        v30 = *(uint32_u *)(v16 + 36);
        v31 = (v30 - 1 + v21) & -v21;
        if (v31 > -1) {
            v32 = (uint32_t)(v31 < v13 ? v31 : v13);
        } else {
            v32 = 0;
        }
        if (v26 == -1 || v30 == -1) {
            v29 = (uint32_t)v9;
            v32 = (uint32_t)v13;
        }
        local_68 = v23;
        local_5c = v29 + v23;
        local_64 = v27;
        local_58 = v32 + v27;
        v33 = (struct s_140db0bf0_33 *)local_90;
        local_60 = 0;
        local_54 = 1;
        v34 = (void *)v33->f0xa8_64;
        VCALL(v34, 46)(v34, *(uint64_u *)local_88, local_94, v23, v27, 0, *(uint64_u *)(v18 == NULL ? 192 : (uint64_t)v18 + 176), *(uint32_u *)(v16 + 40) + local_94, &local_68) /* likely */;
        v2 = (struct s_140db0bf0_32 *)local_80;
        v35 = local_98 + 1;
        v6 = local_78;
        v10 = local_70;
        local_98 = v35;
        v14 = v14 + 48;
    } while (v35 < (int32_t)v2->f0x8_32);
    return;
}

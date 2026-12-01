/* class_141e3f268::vf71 @ 0x140dbc990
 * name: class_141e3f268::vf71 (vtable); C name class_141e3f268__vf71
 * 743 bytes, 27 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbca1c (indirect)
 *   0x140dbca4f sub_140324c10
 *   0x140dbcad6 (indirect)
 *   0x140dbcb5a (indirect)
 *   0x140dbcb8b (indirect)
 *   0x140dbcbaf sub_1402d7bd0
 *   0x140dbcbd0 sub_140324c10
 *   0x140dbcbe8 memset (import)
 *   0x140dbcc1c memcpy (import)
 *   0x140dbcc42 (indirect)
 *   0x140dbcc53 (indirect)
 *   0x140dbcc5e __security_check_cookie
 * structure: 11 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 71, overrides _purecall) [likely]
 * vtable slots:
 *   slot 71 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf71(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

struct s_140dbc990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc990_32) == 16, "");

struct s_140dbc990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc990_33) == 200, "");

struct s_140dbc990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc990_34) == 168, "");

struct s_140dbc990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc990_35) == 176, "");

struct s_140dbc990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc990_36) == 176, "");

struct s_140dbc990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc990_37) == 176, "");

// 0x140dbc990 class_141e3f268__vf71 (743 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf71(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    struct s_140dbc990_32 *v1;
    uint32_t v2, v3, v4, v13, v14, v22, v24;
    bool v5;
    struct s_140dbc990_33 *v6;
    void *v7, *v11, *v12, *v15, *v16, *v25, *v26;
    int32_t v8, v9, v17, v18, v19, v23;
    uint64_t v10, v20, v21;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_60;

    local_e8 = a3;
    local_f0 = (uint64_t)this;
    v1 = (struct s_140dbc990_32 *)a7;
    v2 = a5 - a3 + 1;
    v3 = a6;
    v4 = v3 - a4 + 1;
    v5 = a2 == NULL;
    v6 = *(ptr_u *)(v5 ? 64 : (uint64_t)a2 + 48);
    if (v6 == NULL) {
        v7 = *(ptr_u *)(v5 ? 80 : (uint64_t)a2 + 64);
    } else {
        v7 = (void *)v6->f0xc0_64;
    }
    VCALL(v7, 10)(v7, local_88) /* likely */;
    v8 = v4 * v2;
    v9 = v8 << 3;
    v1->f0x8_32 = 0;
    if (v1->f0xc_32 != (uint32_t)v9) {
        v1->f0xc_32 = v9;
        v10 = v1->f0x0_64;
        if (v10 != 0 || v9 >= 1) {
            v1->f0x0_64 = sub_140324c10(v10, (uint32_t)(v8 << 6), 8) /* likely */;
        }
    }
    local_d0 = local_e8;
    local_cc = a4;
    local_c4 = a5 + 1;
    local_c0 = v3 + 1;
    local_bc = 1;
    local_c8 = 0;
    local_f8 = 0;
    local_b8 = v2;
    local_b4 = v4;
    local_b0 = 1;
    local_ac = 1;
    local_a8 = local_78;
    local_a4 = 1;
    local_9c = 3;
    local_94 = 0x20000;
    v11 = *(ptr_u *)(local_f0 + 160);
    v12 = *(ptr_u *)v11;
    local_f8 = 0;
    VTCALL(v12, 5)(v11, &local_b8, 0, &local_f8) /* likely */;
    if (local_60 != 4) {
        v13 = 0;
    } else {
        v14 = a8;
        if (v14 > 5) {
            v13 = 0;
        } else {
            switch ((int64_t)(int32_t)v14) {
            case 0:
                v13 = 0;
                break;
            case 1:
                v13 = 1;
                break;
            case 2:
                v13 = 2;
                break;
            case 3:
                v13 = 3;
                break;
            case 4:
                v13 = 4;
                break;
            case 5:
                v13 = 5;
                break;
            default:
                __unreachable();
            }
        }
    }
    v15 = *(ptr_u *)(local_f0 + 168);
    VCALL(v15, 46)(v15, local_f8, 0, 0, 0, 0, v7, v13, &local_d0) /* likely */;
    v16 = *(ptr_u *)(local_f0 + 168);
    VCALL(v16, 14)(v16, local_f8, 0, 1, 0, &local_e0) /* likely */;
    v17 = v1->f0x8_32;
    if (v8 >= v17) {
        v18 = v17 + v8;
        v1->f0x8_32 = v18;
        v19 = v1->f0xc_32;
        if (v18 > v19) {
            v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
            v1->f0xc_32 = v20;
            v21 = v1->f0x0_64;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                v1->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
            }
        }
        memset(v1->f0x0_64 + ((int64_t)v17 << 3), 0, (int64_t)v8 << 3) /* likely */;
    }
    v22 = a4;
    v23 = 0;
    while (v22 <= v3) {
        memcpy(v1->f0x0_64 + ((int64_t)v23 << 3), (v22 - a4) * local_d8 + local_e0, (uint64_t)v2 << 3) /* likely */;
        v24 = v22 + 1;
        v22 = v24;
        v23 = v23 + v2;
    }
    v25 = *(ptr_u *)(local_f0 + 168);
    VCALL(v25, 15)(v25, local_f8, 0) /* likely */;
    v26 = (void *)local_f8;
    if (v26 != NULL) {
        VCALL(v26, 2)(v26) /* likely */;
    }
    return;
}

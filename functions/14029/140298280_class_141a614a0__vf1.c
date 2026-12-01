/* class_141a614a0::vf1 @ 0x140298280
 * name: class_141a614a0::vf1 (vtable); C name class_141a614a0__vf1
 * 702 bytes, 15 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402983df class_141a61ba8::class_141a61ba8
 *   0x14029846f (indirect)
 *   0x1402984a1 (indirect)
 *   0x1402984b5 (indirect)
 *   0x1402984d8 (indirect)
 *   0x140298503 (indirect)
 *   0x14029850e (indirect)
 *   0x140298517 class_141a60c50::class_141a60c50 (3)
 *   0x140298527 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a61578 g_141a61578 stored
 * class: class_141a614a0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a614a0 vtable_141a614a0 [code]
 * interface:
 *   signature: void class_141a614a0__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a614a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_64 */

struct s_140298280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140298280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298280_32) == 16, "");

struct s_140298280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298280_33) == 12, "");

struct s_140298280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298280_34) == 32, "");

struct s_140298280_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140298280_36 * */
    uint64_t f0x18_64; /* struct s_140298280_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298280_35) == 32, "");

struct s_140298280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298280_36) == 24, "");

// 0x140298280 class_141a614a0__vf1 (702 bytes)
// likely: that there is no result (heuristic)
void class_141a614a0__vf1(struct class_141a614a0 *this, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v7, v8, v9, v10, v13, v15, v16, v17, v18, v21, v23, v26, v27, v31, v32, v33;
    float v2, v3, v6, v11, v12, v14, v19, v20, v22;
    void *v24, *v28;
    struct s_140298280_34 *v25;
    struct s_140298280_35 *v29, *v34, *v35, *v36;
    struct s_140298280_36 *v30;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (uint64_t)a2 + 16;
    v2 = *(float_u *)v1;
    v3 = *(float_u *)a2;
    v4 = v2 > v3 ? (uint64_t)a2 : v1;
    v5 = (uint64_t)a2 + 32;
    v6 = *(float_u *)v5;
    if (*(float_u *)(v6 > *(float_u *)v4 ? v4 : v5) > this->f0x30_f32) {
        return;
    }
    v7 = v3 > v2 ? (uint64_t)a2 : v1;
    if (this->f0x20_f32 > *(float_u *)(*(float_u *)v7 > v6 ? v7 : v5)) {
        return;
    }
    v8 = (uint64_t)a2 + 40;
    v9 = (uint64_t)a2 + 24;
    v10 = (uint64_t)a2 + 8;
    v11 = *(float_u *)v9;
    v12 = *(float_u *)v10;
    v13 = v11 > v12 ? v10 : v9;
    v14 = *(float_u *)v8;
    if (*(float_u *)(v14 > *(float_u *)v13 ? v13 : v8) > this->f0x38_f32) {
        return;
    }
    v15 = v12 > v11 ? v10 : v9;
    if (this->f0x28_f32 > *(float_u *)(*(float_u *)v15 > v14 ? v15 : v8)) {
        return;
    }
    v16 = (uint64_t)a2 + 36;
    v17 = (uint64_t)a2 + 20;
    v18 = (uint64_t)a2 + 4;
    v19 = *(float_u *)v17;
    v20 = *(float_u *)v18;
    v21 = v19 > v20 ? v18 : v17;
    v22 = *(float_u *)v16;
    if (*(float_u *)(v22 > *(float_u *)v21 ? v21 : v16) > this->f0x34_f32) {
        return;
    }
    v23 = v20 > v19 ? v18 : v17;
    if (this->f0x24_f32 > *(float_u *)(*(float_u *)v23 > v22 ? v23 : v16)) {
        return;
    }
    v24 = (void *)this->f0x48_64;
    if (*(int32_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 8) > 19) {
        return;
    }
    class_141a61ba8__ctor((struct class_141a61ba8 *)&local_c8);
    local_c8 = (uint64_t)&g_141a61578;
    local_c0 = 1;
    local_78 = *(uint128_u *)a2;
    local_68 = *(uint128_u *)v1;
    local_58 = *(uint128_u *)v5;
    local_88 = this->f0x58_32;
    v25 = (struct s_140298280_34 *)this->f0x10_64;
    v26 = v25->f0x18_64;
    v27 = v25->f0x10_64;
    local_f8 = (uint64_t)v25;
    local_f0 = (uint64_t)&local_c8;
    local_e8 = v27;
    local_e0 = v26;
    local_d8 = a3;
    local_d4 = a4;
    v28 = (void *)VCALL(v24, 1)(v24, this->f0x8_64, &local_f8, this->f0x60_64) /* likely */;
    v29 = (struct s_140298280_35 *)this->f0x40_64;
    v30 = (struct s_140298280_36 *)v29->f0x10_64;
    v31 = *(uint64_u *)(this->f0x10_64 + 16);
    v32 = a4;
    v33 = a3;
    if (v30->f0x10_64 != v31) {
        v30 = (struct s_140298280_36 *)v29->f0x18_64;
        v29->f0x18_64 = (uint64_t)&local_f8;
        v34 = (struct s_140298280_35 *)this->f0x40_64;
        VCALL(v34, 2)(v34, v33, v32, v31) /* likely */;
    } else {
        v29->f0x10_64 = (uint64_t)&local_f8;
        v35 = (struct s_140298280_35 *)this->f0x40_64;
        VCALL(v35, 1)(v35, v33, v32, v31) /* likely */;
    }
    VCALL(v28, 1)(v28, this->f0x8_64, &local_f8, this->f0x50_64, this->f0x40_64) /* likely */;
    v36 = (struct s_140298280_35 *)this->f0x40_64;
    if (*(uint64_u *)(v36->f0x10_64 + 16) != *(uint64_u *)(this->f0x10_64 + 16)) {
        v36->f0x18_64 = (uint64_t)v30;
    } else {
        v36->f0x10_64 = (uint64_t)v30;
    }
    VCALL(v28, 0)(v28, 0) /* likely */;
    VCALL(v24, 14)(v24, v28) /* likely */;
    class_141a60c50__ctor_3((struct class_141a60c50 *)&local_c8);
    return;
}

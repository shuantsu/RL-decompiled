/* sub_140446980 @ 0x140446980
 * 740 bytes, 40 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c05b0, unwind sub_1419c05f0, unwind sub_1419c0620, unwind sub_1419c0650, unwind sub_1419c0680
 * calls:
 *   0x1404469d2 sub_140a21750
 *   0x1404469f7 sub_1405778a0
 *   0x140446a1b sub_140574680
 *   0x140446a39 (indirect)
 *   0x140446a70 sub_140575060
 *   0x140446a8e (indirect)
 *   0x140446aca sub_1405778a0
 *   0x140446b14 (indirect)
 *   0x140446b40 (indirect)
 *   0x140446b63 (indirect)
 *   0x140446b7c (indirect)
 *   0x140446ba3 (indirect)
 *   0x140446bca (indirect)
 *   0x140446bf1 (indirect)
 *   0x140446c18 (indirect)
 *   0x140446c32 (indirect)
 *   0x140446c44 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140446980(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64 */

struct s_140446980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446980_32) == 104, "");

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140446980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140446980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446980_33) == 56, "");

struct s_140446980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446980_34) == 33, "");

struct s_140446980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446980_35) == 96, "");

// 0x140446980 sub_140446980 (740 bytes)
// likely: the result (heuristic)
void *sub_140446980(struct class_141b90da8 *this, void *a2, uint32_t a3)
{
    struct s_140446980_32 *v1;
    struct s_140574680_0 *v2;
    uint32_t v3, v9, v16, v24, v25, v27, v29;
    uint64_t v4, v5, v6, v10, v11, v12, v17, v19, v20, v32;
    void *v7, *v13, *v15, *v18, *v21, *v22, *v23, *v26, *v28, *v30, *v31, *v33;
    struct s_140575060_0 *v8;
    struct s_140446980_34 *v14;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;

    local_a0 = (uint64_t)a2;
    local_d0 = (uint64_t)this;
    local_98 = (uint64_t)a2;
    local_d8 = 0;
    local_c0 = 0;
    sub_140a21750(this, &local_c0, &local_88);
    if (a3 != 0) {
        local_88 = a3;
    }
    if (this->f0x48_32 == 0) {
        v1 = (struct s_140446980_32 *)this->f0x50_64;
    } else {
        v1 = (struct s_140446980_32 *)this->f0x58_64;
    }
    if ((v1->f0x20_8 & 1) == 0) {
        sub_1405778a0(v1);
    }
    local_a8 = v1->f0x60_64;
    *(uint64_u *)a2 = 0;
    local_d8 = 1;
    local_90 = 0;
    v2 = (struct s_140574680_0 *)this->f0x40_64;
    if (v2 == NULL) {
        local_b8 = 0;
        v3 = 5;
        v4 = 0;
        v5 = 0;
        v6 = local_b8;
    } else {
        v4 = *(uint64_u *)sub_140574680(v2);
        local_b8 = v4;
        if (v4 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 208)(v7, v4) /* likely */;
        }
        v3 = 3;
        v5 = local_b8;
        v6 = v4;
    }
    local_d8 = v3;
    v8 = (struct s_140575060_0 *)this->f0x38_64;
    if (v8 == NULL) {
        local_b0 = 0;
        v9 = v3 | 0x10;
        v10 = 0;
        v11 = 0;
        v12 = local_b0;
    } else {
        v10 = *(uint64_u *)sub_140575060(v8);
        local_b0 = v10;
        if (v10 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 209)(v13, v10) /* likely */;
        }
        v9 = v3 | 8;
        v11 = local_b0;
        v12 = v10;
    }
    local_d8 = v9;
    v14 = *(ptr_u *)(local_d0 + 48);
    local_d0 = (uint64_t)v14;
    if ((v14->f0x20_8 & 1) == 0) {
        sub_1405778a0(v14);
    }
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 15)(v15, &local_c8, local_c0, &local_88, *(uint64_u *)(local_d0 + 88), v10, v4, local_a8, 0, 0) /* likely */;
    v16 = v9 | 0x20;
    local_d8 = v16;
    v17 = local_c8;
    local_d0 = v17;
    v18 = (void *)local_a0;
    v19 = *(uint64_u *)v18;
    if (v17 == 0) {
        v20 = v17;
    } else {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 204)(v21, v17) /* likely */;
        v17 = local_d0;
        v20 = local_c8;
    }
    *(uint64_u *)v18 = v17;
    if (v19 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 230)(v22, v19) /* likely */;
        v20 = local_c8;
    }
    if (v20 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 230)(v23, v20) /* likely */;
    }
    if (((uint8_t)v16 & 0x10) == 0) {
        v24 = v16;
    } else {
        v25 = v16 & 0xffffffef;
        local_d8 = v25;
        if (v11 == 0) {
            v24 = v25;
        } else {
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 235)(v26, v11) /* likely */;
            v24 = v25;
        }
    }
    if (((uint8_t)v24 & 8) != 0) {
        v27 = v24 & 0xfffffff7;
        local_d8 = v27;
        if (v12 == 0) {
            v24 = v27;
        } else {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 235)(v28, v12) /* likely */;
            v24 = v27;
        }
    }
    if (((uint8_t)v24 & 4) != 0) {
        v29 = v24 & 0xfffffffb;
        local_d8 = v29;
        if (v5 == 0) {
            v24 = v29;
        } else {
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 234)(v30, v5) /* likely */;
            v24 = v29;
        }
    }
    if (((uint8_t)v24 & 2) != 0) {
        local_d8 = v24 & 0xfffffffd;
        if (v6 != 0) {
            v31 = *(ptr_u *)&g_1424f43b0;
            VCALL(v31, 234)(v31, v6) /* likely */;
        }
    }
    v32 = local_c0;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 237)(v33, v32) /* likely */;
    }
    return v18;
}

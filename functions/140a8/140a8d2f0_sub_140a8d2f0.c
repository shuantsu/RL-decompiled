/* sub_140a8d2f0 @ 0x140a8d2f0
 * 638 bytes, 34 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419daa50, unwind sub_1419daa80, unwind sub_1419daab0
 * calls:
 *   0x140a8d341 sub_140a21750
 *   0x140a8d363 sub_1405778a0
 *   0x140a8d381 sub_140574680
 *   0x140a8d3a0 (indirect)
 *   0x140a8d3db sub_140575060
 *   0x140a8d3fa (indirect)
 *   0x140a8d436 sub_1405778a0
 *   0x140a8d486 (indirect)
 *   0x140a8d4ae (indirect)
 *   0x140a8d4d6 (indirect)
 *   0x140a8d4fe (indirect)
 *   0x140a8d51d (indirect)
 *   0x140a8d538 (indirect)
 *   0x140a8d54e __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140a8d2f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_140a8d2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d2f0_32) == 104, "");

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140a8d2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d2f0_33) == 96, "");

// 0x140a8d2f0 sub_140a8d2f0 (638 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140a8d2f0(struct class_141b90da8 *this, uint64_t a2, uint32_t a3)
{
    struct s_140a8d2f0_32 *v1;
    struct s_140574680_0 *v2;
    uint32_t v3, v9, v17, v18, v19, v21, v23;
    uint64_t v4, v5, v6, v10, v11, v12, v26;
    void *v7, *v13, *v15, *v16, *v20, *v22, *v24, *v25, *v27;
    struct s_140575060_0 *v8;
    struct s_140a8d2f0_33 *v14;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;

    local_90 = a2;
    local_b0 = a2;
    local_b8 = 0;
    local_a8 = 0;
    sub_140a21750(this, &local_a8, &local_88);
    if (a3 != 0) {
        local_88 = a3;
    }
    v1 = (struct s_140a8d2f0_32 *)this->f0x38_64;
    if (v1 == NULL) {
        local_98 = 0;
    } else {
        if ((v1->f0x20_8 & 1) == 0) {
            sub_1405778a0(v1);
        }
        local_98 = v1->f0x60_64;
    }
    v2 = (struct s_140574680_0 *)this->f0x48_64;
    if (v2 == NULL) {
        local_a0 = 0;
        v3 = 2;
        v4 = 0;
        v5 = 0;
        v6 = local_a0;
    } else {
        v4 = *(uint64_u *)sub_140574680(v2);
        local_a0 = v4;
        if (v4 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 208)(v7, v4) /* likely */;
        }
        v3 = 1;
        v5 = local_a0;
        v6 = v4;
    }
    local_b8 = v3;
    v8 = (struct s_140575060_0 *)this->f0x40_64;
    if (v8 == NULL) {
        local_b0 = 0;
        v9 = v3 | 8;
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
        v9 = v3 | 4;
        v11 = local_b0;
        v12 = v10;
    }
    local_b8 = v9;
    v14 = (struct s_140a8d2f0_33 *)this->f0x30_64;
    if ((v14->f0x20_8 & 1) == 0) {
        sub_1405778a0(v14);
    }
    v15 = *(ptr_u *)&g_1424f43b0;
    v16 = (void *)local_90;
    VCALL(v15, 15)(v15, v16, local_a8, &local_88, v14->f0x58_64, v10, v4, local_98, 0, 0) /* likely */;
    v17 = v9 | 0x30;
    if (((uint8_t)v17 & 8) == 0) {
        v18 = v17;
    } else {
        v19 = v17 & 0xfffffff7;
        local_b8 = v19;
        if (v11 == 0) {
            v18 = v19;
        } else {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 235)(v20, v11) /* likely */;
            v18 = v19;
        }
    }
    if (((uint8_t)v18 & 4) != 0) {
        v21 = v18 & 0xfffffffb;
        local_b8 = v21;
        if (v12 == 0) {
            v18 = v21;
        } else {
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 235)(v22, v12) /* likely */;
            v18 = v21;
        }
    }
    if (((uint8_t)v18 & 2) != 0) {
        v23 = v18 & 0xfffffffd;
        local_b8 = v23;
        if (v5 == 0) {
            v18 = v23;
        } else {
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 234)(v24, v5) /* likely */;
            v18 = v23;
        }
    }
    if (((uint8_t)v18 & 1) != 0 && v6 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 234)(v25, v6) /* likely */;
    }
    v26 = local_a8;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 237)(v27, v26) /* likely */;
    }
    return v16;
}

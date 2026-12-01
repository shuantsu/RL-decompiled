/* sub_140a16c30 @ 0x140a16c30
 * 693 bytes, 36 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7300, unwind sub_1419d7330, unwind sub_1419d7360, unwind sub_1419d7390
 * calls:
 *   0x140a16c8e sub_14094ca20
 *   0x140a16cb5 (indirect)
 *   0x140a16cdf sub_1405778a0
 *   0x140a16cfd sub_140574680
 *   0x140a16d1c (indirect)
 *   0x140a16d51 sub_140575060
 *   0x140a16d70 (indirect)
 *   0x140a16da9 sub_1405778a0
 *   0x140a16dff (indirect)
 *   0x140a16e27 (indirect)
 *   0x140a16e4f (indirect)
 *   0x140a16e77 (indirect)
 *   0x140a16e96 (indirect)
 *   0x140a16eaf (indirect)
 *   0x140a16ec5 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140a16c30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

struct s_140a16c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16c30_32) == 576, "");

struct s_140a16c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16c30_33) == 104, "");

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140a16c30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16c30_34) == 96, "");

// 0x140a16c30 sub_140a16c30 (693 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140a16c30(struct class_141b90da8 *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v8, v12, v13, v14, v18;
    void *v2, *v9, *v15, *v17, *v19, *v23, *v25, *v27, *v28, *v29;
    struct s_140a16c30_33 *v3;
    struct s_140574680_0 *v4;
    uint32_t v5, v11, v20, v21, v22, v24, v26;
    struct s_140575060_0 *v10;
    struct s_140a16c30_34 *v16;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;

    local_98 = a2;
    local_a8 = a2;
    local_c8 = 0;
    local_a0 = 0;
    sub_14094ca20(this->f0x8_64, &local_88, 1);
    v1 = *(uint64_u *)(this->f0x8_64 + 568);
    local_a8 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 211)(v2, v1) /* likely */;
    }
    local_a0 = v1;
    if (a3 != 0) {
        local_88 = a3;
    }
    if (this->f0x30_32 == 0) {
        local_b0 = 0;
    } else {
        v3 = (struct s_140a16c30_33 *)this->f0x50_64;
        if ((v3->f0x20_8 & 1) == 0) {
            sub_1405778a0(v3);
        }
        local_b0 = v3->f0x60_64;
    }
    v4 = (struct s_140574680_0 *)this->f0x40_64;
    if (v4 == NULL) {
        local_c0 = 0;
        v5 = 2;
        v6 = 0;
        v7 = 0;
        v8 = local_c0;
    } else {
        v6 = *(uint64_u *)sub_140574680(v4);
        local_c0 = v6;
        if (v6 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 208)(v9, v6) /* likely */;
        }
        v5 = 1;
        v7 = local_c0;
        v8 = v6;
    }
    local_c8 = v5;
    v10 = (struct s_140575060_0 *)this->f0x38_64;
    if (v10 == NULL) {
        local_b8 = 0;
        v11 = v5 | 8;
        v12 = 0;
        v13 = 0;
        v14 = local_b8;
    } else {
        v12 = *(uint64_u *)sub_140575060(v10);
        local_b8 = v12;
        if (v12 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 209)(v15, v12) /* likely */;
        }
        v11 = v5 | 4;
        v13 = local_b8;
        v14 = v12;
    }
    local_c8 = v11;
    v16 = (struct s_140a16c30_34 *)this->f0x48_64;
    if ((v16->f0x20_8 & 1) == 0) {
        sub_1405778a0(v16);
    }
    v17 = *(ptr_u *)&g_1424f43b0;
    v18 = local_a8;
    v19 = (void *)local_98;
    VCALL(v17, 15)(v17, v19, v18, &local_88, v16->f0x58_64, v12, v6, local_b0, 0, 0) /* likely */;
    v20 = v11 | 0x30;
    if (((uint8_t)v20 & 8) == 0) {
        v21 = v20;
    } else {
        v22 = v20 & 0xfffffff7;
        local_c8 = v22;
        if (v13 == 0) {
            v21 = v22;
        } else {
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 235)(v23, v13) /* likely */;
            v21 = v22;
        }
    }
    if (((uint8_t)v21 & 4) != 0) {
        v24 = v21 & 0xfffffffb;
        local_c8 = v24;
        if (v14 == 0) {
            v21 = v24;
        } else {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 235)(v25, v14) /* likely */;
            v21 = v24;
        }
    }
    if (((uint8_t)v21 & 2) != 0) {
        v26 = v21 & 0xfffffffd;
        local_c8 = v26;
        if (v7 == 0) {
            v21 = v26;
        } else {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 234)(v27, v7) /* likely */;
            v21 = v26;
        }
    }
    if (((uint8_t)v21 & 1) != 0 && v8 != 0) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 234)(v28, v8) /* likely */;
    }
    if (v18 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 237)(v29, v18) /* likely */;
    }
    return v19;
}

/* sub_140f26690 @ 0x140f26690
 * 580 bytes, 23 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2675f sub_140388610
 *   0x140f267b1 sub_1403a9c70
 *   0x140f267c4 (indirect)
 *   0x140f267f3 (indirect)
 *   0x140f26824 sub_140f063f0
 *   0x140f2683f sub_1408669f0
 *   0x140f26862 sub_140da5a80
 *   0x140f2687a sub_140da5180
 *   0x140f268a4 sub_140f683e0
 *   0x140f268b6 sub_140da0f10
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516998 g_142516998 read 8
 * interface:
 *   signature: void sub_140f26690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0d1f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f26690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f26690_38 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f26690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_1) == 88, "");

struct s_140f26690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_140f26690_33 * */
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64; /* struct s_140da0f10_1 * */
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[272];
    uint64_t f0x1f8_64; /* struct s_140f683e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_0) == 512, "");

struct s_140f26690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_32) == 252, "");

struct s_140f26690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f26690_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_33) == 312, "");

struct s_140f26690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[1452];
    uint64_t f0xb00_64; /* struct s_140f063f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_34) == 2824, "");

struct s_140f26690_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_35) == 12, "");

struct s_140f26690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_36) == 608, "");

struct s_140f063f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f26690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140f26690_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_37) == 288, "");

struct s_140f26690_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_38) == 104, "");

struct s_140f26690_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26690_39) == 349, "");

struct s_140f683e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0f10_1; /* likely: accessed elsewhere (types.h) */

// 0x140f26690 sub_140f26690 (580 bytes)
// likely: that there is no result (heuristic)
void sub_140f26690(struct s_140f26690_0 *a1, struct s_140f26690_1 *a2, uint32_t a3)
{
    struct s_140f26690_32 *v1;
    bool v2;
    void *v3, *v4, *v5, *v13;
    float v6;
    uint64_t v7, v9, v10, v12, v14, v19;
    struct s_140f26690_35 *v8;
    uint32_t v11;
    struct s_140f26690_36 *v15;
    uint128_t v16;
    struct s_140f26690_37 *v17;
    struct s_140f26690_38 *v18;
    struct s_140f683e0_0 *v20;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_34;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (!(a2->f0x44_f32 >= a1->f0xe0_f32)) {
        return;
    }
    v1 = (struct s_140f26690_32 *)a2->f0x50_64;
    v2 = v1 == NULL;
    if (v2 || (v1->f0xf8_32 & 0x100) != 0) {
        v3 = (void *)a1 + 272;
        v4 = v3;
        v5 = (void *)a1 + 276;
    } else {
        v3 = (void *)a1 + 276;
        v4 = (void *)a1 + 272;
        v5 = v3;
    }
    v6 = *(float_u *)(*(uint64_u *)(a1->f0x90_64 + 304) + 1360);
    if (!(v6 - *(float_u *)v3 >= a1->f0xe4_f32)) {
        return;
    }
    if (v2 || (v1->f0xf8_32 & 0x100) != 0) {
        v5 = v4;
    }
    *(float_u *)v5 = v6;
    if (a2->f0x18_64 != 0) {
        v7 = a1->f0x90_64;
        v8 = (struct s_140f26690_35 *)sub_140388610((void *)a2 + 44, local_58);
        v9 = a2->f0x20_64;
        v10 = *(uint64_u *)&g_142516998;
        local_48 = a2->f0x18_64;
        v11 = a2->f0x28_32;
        local_40 = v9;
        v12 = v8->f0x0_64;
        local_2c = v8->f0x8_32;
        v13 = (void *)a1->f0x0_64;
        local_38 = v11;
        local_28 = v7;
        local_20 = 0;
        v14 = *(uint64_u *)(v13 + 536);
        local_34 = v12;
        ((fn_t)v14)(a1, sub_1403a9c70(a1, v10, 0), &local_48, 0) /* likely */;
        v15 = (struct s_140f26690_36 *)local_20;
        if (v15 != NULL) {
            v16 = a2->f0x44_32;
            shadow_0 = 403;
            VCALL(&v15->f0x258_64, 3)((void *)v15 + 600, shadow_0, v16) /* likely */;
        }
    }
    if (a3 == 0) {
        return;
    }
    if (a1->f0xb8_64 == 0) {
        return;
    }
    v17 = (struct s_140f26690_37 *)sub_140f063f0(*(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + 304) + 2816));
    if (v17 == NULL) {
        return;
    }
    sub_1408669f0(a1->f0x90_64, v17);
    v18 = (struct s_140f26690_38 *)a2->f0x8_64;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = v18->f0x60_64;
    }
    sub_140da5a80(v17->f0x118_64, a1->f0xd0_64, v19);
    sub_140da5180(v17->f0x118_64, a1->f0xd8_64, a2->f0x44_32);
    if (*(uint8_t *)(v17->f0x118_64 + 348) == 1) {
        v20 = (struct s_140f683e0_0 *)a1->f0x1f8_64;
        if (v20 != NULL) {
            sub_140f683e0(v20, a2->f0x44_32, (void *)a2 + 32);
        }
    }
    sub_140da0f10(v17, a1->f0xb8_64);
    return;
}

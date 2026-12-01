/* sub_141870b70 @ 0x141870b70
 * 747 bytes, 41 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141870bdc sub_141860760
 *   0x141870bea sub_1418605a0
 *   0x141870c47 sub_141861940
 *   0x141870c8b sub_141860760
 *   0x141870c98 sub_1418605a0
 *   0x141870cbd (indirect)
 *   0x141870cc6 sub_141870e70
 *   0x141870cde (indirect)
 *   0x141870d03 sub_1417e3690
 *   0x141870d17 sub_1417e3690
 *   0x141870d32 sub_141861ae0
 *   0x141870dc0 (indirect)
 *   0x141870dc9 sub_141870e70
 *   0x141870de1 (indirect)
 *   0x141870e21 sub_1417e3690
 *   0x141870e50 __security_check_cookie
 * structure: 21 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141870b70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141870b70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141870b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141870b70_32 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1417e3690_0 * */
    uint8_t _pad_0x48[16];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870b70_0) == 136, "");

struct s_141870b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141870b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870b70_32) == 32, "");

struct s_141870b70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141870b70_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870b70_33) == 28, "");

struct s_1417e3690_0; /* likely: accessed elsewhere (types.h) */

struct s_141870b70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141870b70_0 * */
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870b70_34) == 28, "");

// 0x141870b70 sub_141870b70 (747 bytes)
// likely: the result (heuristic)
uint64_t sub_141870b70(struct s_141870b70_0 *a1)
{
    uint64_t v1;
    struct s_141870b70_32 *v2;
    uint32_t v3, v9, v10, v19, v20, v21, v22, v26;
    uint128_t v4, v23;
    float v5, v11, v12, v13, v14, v15, v16, v17, v18, v24;
    bool v6, v25;
    void *v7, *v27;
    struct s_141870b70_33 *v8;
    struct s_141870b70_34 *v28;
    uint8_t local_78[32];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_78;
    if (!f32_lessgreater(3.4028235e38f, a1->f0x58_f32) && !f32_lessgreater(3.4028235e38f, a1->f0x5c_f32)) {
        return v1;
    }
    v2 = (struct s_141870b70_32 *)a1->f0x20_64;
    while (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (v3 == 0) goto continue_b10;
        sub_141860760(v3, 8, /*out xmm0*/ &v4);
        v5 = as_f32((uint32_t)(v4 & 0x7fffffff));
        v1 = sub_1418605a0(v2->f0x14_32);
        if ((uint32_t)v1 != 1) {
            if ((uint32_t)v1 != 2) goto continue_b10;
            v6 = !(v5 >= a1->f0x5c_f32);
        } else {
            v6 = !(v5 >= a1->f0x58_f32);
        }
        if (v6) goto continue_b10;
        a1->f0x38_32 = a1->f0x38_32 & 0xfffffff7;
        a1->f0x38_32 = a1->f0x38_32 | 0x10;
        VCALL(a1, 119)(a1) /* likely */;
        sub_141870e70(a1);
        v7 = *(ptr_u *)&g_1425578d0;
        v8 = (struct s_141870b70_33 *)VCALL(v7, 2)(v7, 32, 35) /* likely */;
        local_58 = (uint64_t)v8;
        if (v8 == NULL) {
            v1 = sub_1417e3690(a1->f0x40_64, 0);
            return v1;
        }
        v8->f0x18_32 = as_u32(v5);
        v8->f0x0_64 = 0;
        v8->f0x8_32 = 0;
        v8->f0x10_64 = (uint64_t)a1;
        v1 = sub_1417e3690(a1->f0x40_64, v8);
        return v1;
    continue_b10:
        v2 = (struct s_141870b70_32 *)v2->f0x18_64;
    }
    if (a1->f0x7c_32 != 0) {
        v9 = 0;
        do {
            v1 = a1->f0x80_64;
            v10 = *(uint32_u *)(v1 + ((uint64_t)v9 << 2));
            if (v10 == 0) goto continue_b15;
            v1 = sub_141861940(v10, 21);
            if ((uint32_t)v1 == 0) goto continue_b15;
            sub_141861ae0(v10, 14, &local_50) /* likely */;
            v11 = as_f32(local_4c);
            v12 = as_f32(local_50);
            v13 = as_f32(local_40);
            v14 = as_f32(local_44);
            v15 = as_f32(local_48);
            v16 = as_f32(local_3c);
            v17 = a1->f0x58_f32;
            if (!(f32_sqrt(v12 * v12 + v11 * v11 + v15 * v15) >= v17)) {
                v17 = 0.0f;
            }
            v18 = a1->f0x5c_f32;
            if (!(f32_sqrt(v14 * v14 + v13 * v13 + v16 * v16) >= v18)) goto L_b28;
            v17 = f32_max_x86(v18, v17);
            goto L_b28;
        continue_b15:
            v19 = v9 + 1;
            v9 = v19;
        } while (v9 < a1->f0x7c_32);
    }
    v20 = a1->f0x7c_32;
    if (v20 >= a1->f0x78_32) {
        return v1;
    }
    v21 = v20;
    for (;;) {
        v1 = a1->f0x80_64;
        v22 = *(uint32_u *)(v1 + ((uint64_t)v21 << 2));
        if (v22 == 0) goto continue_b33;
        sub_141860760(v22, 8, /*out xmm0*/ &v23);
        v24 = as_f32((uint32_t)(v23 & 0x7fffffff));
        v1 = sub_1418605a0(v22);
        if ((uint32_t)v1 != 1) {
            if ((uint32_t)v1 != 2) goto continue_b33;
            v25 = !(v24 >= a1->f0x5c_f32);
        } else {
            v25 = !(v24 >= a1->f0x58_f32);
        }
        if (!v25) {
            v17 = v24;
            break;
        }
    continue_b33:
        v26 = v21 + 1;
        if (v26 >= a1->f0x78_32) {
            return v1;
        }
        v21 = v26;
    }
L_b28:
    a1->f0x38_32 = a1->f0x38_32 & 0xfffffff7;
    a1->f0x38_32 = a1->f0x38_32 | 0x10;
    VCALL(a1, 119)(a1) /* likely */;
    sub_141870e70(a1);
    v27 = *(ptr_u *)&g_1425578d0;
    v28 = (struct s_141870b70_34 *)VCALL(v27, 2)(v27, 32, 35) /* likely */;
    local_58 = (uint64_t)v28;
    if (v28 != NULL) {
        v28->f0x0_64 = 0;
        v28->f0x8_32 = 0;
        v28->f0x10_64 = (uint64_t)a1;
        v28->f0x18_f32 = v17;
    }
    v1 = sub_1417e3690(a1->f0x40_64, v28);
    return v1;
}

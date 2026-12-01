/* sub_141935610 @ 0x141935610
 * 401 bytes, 15 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419356a2 sub_1417b1460
 *   0x141935703 sub_1417b7c50
 *   0x14193577e sub_14194c550
 *   0x14193578a __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141935610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141935610_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935610_1) == 12, "");

struct s_141935610_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935610_3) == 36, "");

struct s_141935610_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935610_2) == 12, "");

struct s_141935610_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935610_0) == 12, "");

struct s_141935610_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935610_32) == 12, "");

struct s_141935610_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935610_33) == 12, "");

// 0x141935610 sub_141935610 (401 bytes)
// likely: the result (heuristic)
uint64_t sub_141935610(struct s_141935610_0 *a1, struct s_141935610_1 *a2, struct s_141935610_2 *a3, struct s_141935610_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v6, v7, v8, v12, v13, v14, v15, v16, v19;
    void *v3;
    struct s_141935610_32 *v4;
    uint128_t v9, v10;
    struct s_141935610_33 *v11;
    uint64_t v17;
    float v18;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_8c[12];
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;

    v1 = a2->f0x4_32;
    v2 = a4->f0x20_32;
    v3 = (void *)a5;
    v4 = (struct s_141935610_32 *)a6;
    local_80 = a2->f0x0_32;
    v5 = a2->f0x8_32;
    local_7c = v1;
    v6 = a3->f0x0_32;
    local_78 = v5;
    v7 = a3->f0x4_32;
    local_74 = v6;
    v8 = a3->f0x8_32;
    local_70 = v7;
    v9 = *(uint128_u *)a4;
    local_48 = v2;
    local_6c = v8;
    v10 = *(uint128_u *)((void *)a4 + 16);
    local_68 = v9;
    local_58 = v10;
    v11 = (struct s_141935610_33 *)sub_1417b1460(a1, local_8c);
    v12 = a1->f0x4_32;
    local_a8 = a1->f0x0_32;
    v13 = a1->f0x8_32;
    local_a4 = v12;
    v14 = v11->f0x0_32;
    local_a0 = v13;
    v15 = v11->f0x4_32;
    local_9c = v14;
    v16 = v11->f0x8_32;
    local_98 = v15;
    local_94 = v16;
    sub_1417b7c50(&local_a8, &local_80, &local_b8, &local_b4, &local_b0, &local_ac, /*out rax*/ &v17);
    v18 = as_f32(local_b8);
    if (!(v18 >= 0.0f)) {
        if (v3 != NULL) {
            *(uint32_u *)v3 = 0;
        }
    } else {
        if (!(v18 > 1.0f)) {
            if (v3 != NULL) {
                *(float_u *)v3 = v18;
            }
            if (v4 != NULL) {
                v19 = local_b0;
                v4->f0x0_32 = local_b4;
                v4->f0x8_32 = local_ac;
                v4->f0x4_32 = v19;
            }
            return v17;
        }
        if (v3 != NULL) {
            *(uint32_u *)v3 = 0x3f800000;
        }
        a1 = (void *)a1 + 12;
    }
    sub_14194c550(a1, a2, a3, a4, v4, /*out rax*/ &v17);
    return v17;
}

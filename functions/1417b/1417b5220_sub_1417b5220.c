/* sub_1417b5220 @ 0x1417b5220
 * 418 bytes, 15 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b52b9 sub_1417b1460
 *   0x1417b531a sub_1417b7c50
 *   0x1417b5395 sub_1417b3c10
 *   0x1417b53a1 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417b5220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b5220_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5220_1) == 12, "");

struct s_1417b5220_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5220_3) == 36, "");

struct s_1417b5220_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5220_2) == 12, "");

struct s_1417b5220_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5220_0) == 12, "");

struct s_1417b5220_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5220_32) == 12, "");

struct s_1417b5220_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5220_33) == 12, "");

// 0x1417b5220 sub_1417b5220 (418 bytes)
// likely: that there is no result (heuristic)
void sub_1417b5220(struct s_1417b5220_0 *a1, struct s_1417b5220_1 *a2, struct s_1417b5220_2 *a3, struct s_1417b5220_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v6, v7, v8, v12, v13, v14, v15, v16, v18;
    void *v3;
    struct s_1417b5220_32 *v4;
    uint128_t v9, v10;
    struct s_1417b5220_33 *v11;
    float v17;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_7c[12];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;

    v1 = a2->f0x4_32;
    v2 = a4->f0x20_32;
    v3 = (void *)a5;
    v4 = (struct s_1417b5220_32 *)a6;
    local_70 = a2->f0x0_32;
    v5 = a2->f0x8_32;
    local_6c = v1;
    v6 = a3->f0x0_32;
    local_68 = v5;
    v7 = a3->f0x4_32;
    local_64 = v6;
    v8 = a3->f0x8_32;
    local_60 = v7;
    v9 = *(uint128_u *)a4;
    local_38 = v2;
    local_5c = v8;
    v10 = *(uint128_u *)((void *)a4 + 16);
    local_58 = v9;
    local_48 = v10;
    v11 = (struct s_1417b5220_33 *)sub_1417b1460(a1, local_7c);
    v12 = a1->f0x4_32;
    local_98 = a1->f0x0_32;
    v13 = a1->f0x8_32;
    local_94 = v12;
    v14 = v11->f0x0_32;
    local_90 = v13;
    v15 = v11->f0x4_32;
    local_8c = v14;
    v16 = v11->f0x8_32;
    local_88 = v15;
    local_84 = v16;
    sub_1417b7c50(&local_98, &local_70, &local_a8, &local_a4, &local_a0, &local_9c);
    v17 = as_f32(local_a8);
    if (!(v17 >= 0.0f)) {
        if (v3 != NULL) {
            *(uint32_u *)v3 = 0;
        }
    } else {
        if (!(v17 > 1.0f)) {
            if (v3 != NULL) {
                *(float_u *)v3 = v17;
            }
            if (v4 != NULL) {
                v18 = local_a0;
                v4->f0x0_32 = local_a4;
                v4->f0x8_32 = local_9c;
                v4->f0x4_32 = v18;
            }
            return;
        }
        if (v3 != NULL) {
            *(uint32_u *)v3 = 0x3f800000;
        }
        a1 = (void *)a1 + 12;
    }
    sub_1417b3c10(a1, a2, a3, a4, v4);
    return;
}

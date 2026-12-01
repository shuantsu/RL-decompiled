/* sub_1417b0040 @ 0x1417b0040
 * 525 bytes, 13 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b0233 sub_1417b8250
 *   0x1417b023f __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1417b0040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b0040_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0040_0) == 60, "");

struct s_1417b0040_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0040_1) == 60, "");

struct s_1417887b0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417b0040 sub_1417b0040 (525 bytes)
// likely: that there is no result (heuristic)
void sub_1417b0040(struct s_1417b0040_0 *a1, struct s_1417b0040_1 *a2, struct s_1417887b0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v2, v3, v4;
    uint32_t local_98;
    uint8_t local_94[8];
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = a1->f0x10_32;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    local_4c = a1->f0xc_32;
    local_44 = a1->f0x14_32;
    local_48 = v1;
    if (a1 == NULL) {
        *(uint64_u *)local_54 = 0;
        local_58 = 0;
    } else {
        v5 = a1->f0x4_32;
        local_58 = a1->f0x0_32;
        *(uint32_u *)&local_54[4] = a1->f0x8_32;
        *(uint32_u *)local_54 = v5;
    }
    if ((uint64_t)a1 == 0xffffffffffffffe8) {
        *(ptr_u *)local_40 = (void *)a1 + 24;
        *(ptr_u *)local_30 = (void *)a1 + 24;
        *(uint32_u *)local_30 = 0x3f800000;
        *(uint32_u *)local_40 = 0x3f800000;
        *(ptr_u *)local_38 = (void *)a1 + 24;
        *(ptr_u *)local_28 = (void *)a1 + 24;
        local_20 = 0x3f800000;
    } else {
        v6 = a1->f0x1c_32;
        *(uint32_u *)local_40 = a1->f0x18_32;
        *(uint32_u *)local_28 = a1->f0x20_32;
        v7 = a1->f0x28_32;
        *(uint32_u *)&local_38[4] = v6;
        v8 = a1->f0x24_32;
        *(uint32_u *)local_30 = v7;
        v9 = a1->f0x30_32;
        *(uint32_u *)&local_40[4] = v8;
        v10 = a1->f0x2c_32;
        *(uint32_u *)local_38 = v9;
        v11 = a1->f0x38_32;
        *(uint32_u *)&local_28[4] = v10;
        v12 = a1->f0x34_32;
        local_20 = v11;
        *(uint32_u *)&local_30[4] = v12;
    }
    v13 = a2->f0x10_32;
    local_8c = a2->f0xc_32;
    local_84 = a2->f0x14_32;
    local_88 = v13;
    if (a2 == NULL) {
        *(uint64_u *)local_94 = 0;
        local_98 = 0;
    } else {
        v14 = a2->f0x4_32;
        local_98 = a2->f0x0_32;
        *(uint32_u *)&local_94[4] = a2->f0x8_32;
        *(uint32_u *)local_94 = v14;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe8) {
        *(ptr_u *)local_80 = (void *)a2 + 24;
        *(ptr_u *)local_70 = (void *)a2 + 24;
        *(uint32_u *)local_70 = 0x3f800000;
        *(uint32_u *)local_80 = 0x3f800000;
        *(ptr_u *)local_78 = (void *)a2 + 24;
        *(ptr_u *)local_68 = (void *)a2 + 24;
        local_60 = 0x3f800000;
    } else {
        v15 = a2->f0x1c_32;
        *(uint32_u *)local_80 = a2->f0x18_32;
        *(uint32_u *)local_68 = a2->f0x20_32;
        v16 = a2->f0x28_32;
        *(uint32_u *)&local_78[4] = v15;
        v17 = a2->f0x24_32;
        *(uint32_u *)local_70 = v16;
        v18 = a2->f0x30_32;
        *(uint32_u *)&local_80[4] = v17;
        v19 = a2->f0x2c_32;
        *(uint32_u *)local_78 = v18;
        v20 = a2->f0x38_32;
        *(uint32_u *)&local_68[4] = v19;
        v21 = a2->f0x34_32;
        local_60 = v20;
        *(uint32_u *)&local_70[4] = v21;
    }
    sub_1417b8250(&local_58, &local_98, a3, a4, v2, v3, v4);
    return;
}

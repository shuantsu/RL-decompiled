/* sub_140f77710 @ 0x140f77710
 * 675 bytes, 17 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77778 sub_14038e7a0
 *   0x140f77788 strlen (import)
 *   0x140f7779b sub_140ee4d60
 *   0x140f777c6 sub_14038f780
 *   0x140f777e8 sub_140f65270
 *   0x140f777f1 sub_140f0cb10
 *   0x140f777fe sub_140f4a310
 *   0x140f77858 sub_140e9ca10
 *   0x140f7786f sub_140e9ca10
 *   0x140f77886 sub_140e9ca10
 *   0x140f77890 sub_140eec7f0
 *   0x140f778cf sub_140ee0bf0
 *   0x140f778fa sub_140ee3650
 *   0x140f77919 sub_140e9caf0
 *   0x140f7792c sub_140e9c8d0
 *   0x140f77936 sub_140eec7f0
 *   0x140f77954 sub_1402d7bd0
 *   0x140f77976 sub_140324c10
 *   0x140f77991 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f77710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9caf0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f77710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_140f77710_32 * */
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77710_1) == 26, "");

struct s_140f77710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77710_0) == 112, "");

struct s_140f77710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[28];
    uint64_t f0x2b0_64; /* struct s_140f77710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77710_32) == 696, "");

struct s_140f77710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77710_33) == 136, "");

struct s_140f77710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77710_34) == 644, "");

struct s_140f77710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f77710_36 * */
    uint8_t _pad_0x58[2080];
    uint32_t f0x878_32;
    uint32_t f0x87c_32;
    uint32_t f0x880_32;
    union { uint32_t f0x884_32; float f0x884_f32; };
    union { uint32_t f0x888_32; float f0x888_f32; };
    union { uint32_t f0x88c_32; float f0x88c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77710_35) == 2192, "");

struct s_140f77710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f77710_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77710_36) == 136, "");

// 0x140f77710 sub_140f77710 (675 bytes)
// likely: that there is no result (heuristic)
void sub_140f77710(struct s_140f77710_0 *a1, struct s_140f77710_1 *a2)
{
    struct s_140f77710_32 *v1;
    void *v2, *v4;
    uint64_t v3, v7, v13, v15, v19, v20;
    uint32_t v5;
    struct s_140f77710_35 *v6;
    struct s_140f77710_36 *v8;
    float v9, v10, v11;
    uint16_t v12, v14;
    int32_t v16, v17, v18;
    uint16_t local_128;
    uint16_t local_126;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[56];
    uint8_t local_d8[128];
    uint64_t local_58;

    local_126 = a2->f0x8_16;
    local_128 = a2->f0x18_16;
    v1 = (struct s_140f77710_32 *)a2->f0x10_64;
    if (v1->f0x290_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)v1->f0x288_64;
    }
    v3 = *(uint64_u *)(sub_14038e7a0(local_d8, v2) + 128);
    sub_140ee4d60(a1, &local_124, v3, strlen(v3) /* likely */);
    v4 = (void *)local_58;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
        if (local_58 != (uint64_t)local_d8) {
            sub_14038f780();
        }
    }
    v5 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + 688) + 640);
    sub_140f65270(a1, local_110, (void *)a2 + 48);
    v6 = (struct s_140f77710_35 *)sub_140f0cb10(a2->f0x10_64);
    if (v6 != NULL) {
        v7 = sub_140f4a310();
        if (v7 != 0) {
            v8 = (struct s_140f77710_36 *)v6->f0x50_64;
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                while ((uint64_t)v8 != v7) {
                    v8 = (struct s_140f77710_36 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v6 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v9 = v6->f0x884_f32;
    v10 = v6->f0x888_f32;
    v11 = v6->f0x88c_f32;
    a1->f0x46_8 = 1;
    v12 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    sub_140e9ca10(a1, 8, v11 + v11, 0.0);
    sub_140e9ca10(a1, 6, v10 + v10, 0.0);
    sub_140e9ca10(a1, 4, v9 + v9, 0.0);
    v13 = sub_140eec7f0(a1, v12);
    local_11c = v6->f0x878_32;
    local_118 = v6->f0x87c_32;
    local_114 = v6->f0x880_32;
    sub_140ee0bf0(&local_120, a1, (uint32_t)v13, &local_11c);
    sub_140ee3650(&local_124, a1, &local_126, &local_128, local_124, v5, local_120);
    a1->f0x46_8 = 1;
    v14 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    sub_140e9caf0(a1, 6, local_124);
    sub_140e9c8d0(a1, 4, 7, 0);
    v15 = sub_140eec7f0(a1, v14);
    v16 = a1->f0x68_32;
    v17 = v16 + 1;
    a1->f0x68_32 = v17;
    v18 = a1->f0x6c_32;
    if (v17 > v18) {
        v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 4);
        a1->f0x6c_32 = v19;
        v20 = a1->f0x60_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            a1->f0x60_64 = sub_140324c10(v20, (uint32_t)(v19 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v16 << 2)) = v15;
    return;
}

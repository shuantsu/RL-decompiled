/* sub_14054bbe0 @ 0x14054bbe0
 * 899 bytes, 21 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054bc16 sub_140550bb0
 *   0x14054bc2a (indirect)
 *   0x14054bc37 sub_140546500
 *   0x14054bcea sub_1405778a0
 *   0x14054bcfc sub_1405778a0
 *   0x14054bd3c (indirect)
 *   0x14054bd49 sub_14043a740
 *   0x14054bd63 (indirect)
 *   0x14054bd78 (indirect)
 *   0x14054bddc sub_1405778a0
 *   0x14054be2d (indirect)
 *   0x14054be39 sub_14054b070
 *   0x14054be74 sub_140555230
 *   0x14054be79 sub_14054f060
 *   0x14054be92 (indirect)
 *   0x14054be95 sub_140450250
 *   0x14054beae (indirect)
 *   0x14054beb1 sub_14041a790
 *   0x14054beca (indirect)
 *   0x14054bf25 sub_140a74970
 *   0x14054bf3f __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c25e0 g_1422c25e0 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: i32@rax sub_14054bbe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054b070_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14054bbe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054bbe0_1) == 684, "");

struct s_14054bbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054bbe0_0) == 64, "");

struct s_14054bbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14054bbe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054bbe0_32) == 152, "");

struct s_14054bbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054bbe0_33) == 92, "");

struct s_14054bbe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054bbe0_34) == 286, "");

struct s_14054bbe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054bbe0_35) == 104, "");

// 0x14054bbe0 sub_14054bbe0 (899 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14054bbe0(struct s_14054bbe0_0 *a1, struct s_14054bbe0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v8, v11, v19, v21, v28, v29;
    void *v2, *v6, *v9, *v14, *v16, *v17, *v20, *v23, *v25, *v27;
    struct s_14054bbe0_33 *v3;
    struct s_14054bbe0_34 *v4;
    int32_t v5, v10;
    uint64_t v7, v13, v15, v22, v24, v26;
    struct s_14054bbe0_35 *v12;
    uint16_t v18;
    uint64_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint32_t)sub_140550bb0(a1, a2, a3) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x18_64;
        v3 = *(ptr_u *)(VCALL(v2, 0)(v2) /* likely */ + 144);
        v4 = (struct s_14054bbe0_34 *)sub_140546500((void *)v3 + 16);
        v5 = v3->f0x58_32;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v7 = v3->f0x50_64;
            v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v3 + 72 : 0) | v7) + (((uint64_t)((int64_t)v5 - 1) & 0x422c25e0) << 2));
            if (v8 == -1) {
                v6 = NULL;
            } else {
                v9 = (void *)v3->f0x10_64;
                v10 = v8;
                for (;;) {
                    v6 = v9 + (int64_t)v10 * 24;
                    if (*(uint64_u *)v6 == (uint64_t)&g_1422c25e0) break;
                    v11 = *(uint32_u *)(v6 + 16);
                    if (v11 == -1) {
                        v6 = NULL;
                        break;
                    }
                    v10 = v11;
                }
            }
        }
        v12 = *(ptr_u *)(v6 == NULL ? 0 : (uint64_t)v6 + 8);
        if (a1->f0x20_64 == 0) {
            *(uint128_u *)local_88 = 0;
            local_78 = 0;
            local_68 = 0;
            local_58 = 0;
            *(uint32_u *)local_88 = 32;
            if ((v12->f0x20_8 & 1) == 0) {
                sub_1405778a0(v12);
            }
            v13 = v12->f0x60_64;
            if ((v4->f0x20_8 & 1) == 0) {
                sub_1405778a0(v4);
            }
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 22)(v14, &local_a8, *(uint64_u *)&g_1422f6950, local_88, v4->f0x58_64, v13, 22) /* likely */;
            sub_14043a740((void *)a1 + 32, &local_a8);
            v15 = local_a8;
            if (v15 != 0) {
                v16 = *(ptr_u *)&g_1424f43b0;
                VCALL(v16, 230)(v16, v15) /* likely */;
            }
        }
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 96)(v17, a1->f0x20_64) /* likely */;
        local_98 = as_u32(a2->f0x2a0_f32 + a1->f0x8_f32);
        local_94 = as_u32(a2->f0x2a4_f32 + a1->f0xc_f32);
        local_90 = as_u32(a2->f0x2a8_f32 + a1->f0x10_f32);
        local_8c = 0x3f800000;
        if ((v4->f0x20_8 & 1) == 0) {
            sub_1405778a0(v4);
        }
        v18 = v4->f0x11c_16;
        v19 = v18 > 15 ? 16 : (uint32_t)v18;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 131)(v20, v4->f0x58_64, v4->f0x118_16, v4->f0x11a_16, v19, &local_98, 0xffffffff) /* likely */;
        }
        v21 = (uint32_t)sub_14054b070(a1, a2);
        sub_140555230(v12, a2, a1->f0x18_64, a1, v21, a1->f0x38_32, a1->f0x3c_32, &local_98) /* likely */;
        v22 = sub_14054f060();
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 151)(v23, v22) /* likely */;
        v24 = sub_140450250();
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 149)(v25, v24) /* likely */;
        v26 = sub_14041a790();
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 91)(v27, v26) /* likely */;
        v28 = *(uint32_u *)&g_142505ff0;
        v29 = *(uint32_u *)&g_142505fec;
        sub_140a74970(0.0f, 0.0f, (float)(int64_t)(uint64_t)v29, (float)(int64_t)(uint64_t)v28, 0, 0, 0x3f800000, 0x3f800000, v29, v28, 1, 1, 0);
        v1 = 1;
    }
    return v1;
}

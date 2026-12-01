/* sub_140ffd940 @ 0x140ffd940
 * 414 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffda3b (indirect)
 *   0x140ffda51 (indirect)
 *   0x140ffdaa2 (indirect)
 *   0x140ffdaa7 (indirect)
 *   0x140ffdab9 (indirect)
 *   0x140ffdabf sub_140ffd700
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140ffd940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffb7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffd940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140ffd940_33 * */
    uint64_t f0xe0_64; /* struct s_140ffd940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_0) == 232, "");

struct s_140ffd940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_1) == 20, "");

struct s_140ffd940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140ffd940_34 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_32) == 33, "");

struct s_140ffd940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140ffd940_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_33) == 32, "");

struct s_140ffd940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[488];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[127];
    uint64_t f0x288_64; /* struct s_140ffd940_37 * */
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[4];
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint8_t _pad_0x2a8[120];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_34) == 804, "");

struct s_140ffd940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140ffd940_36 * */
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_35) == 672, "");

struct s_140ffd940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_36) == 28, "");

struct s_140ffd940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd940_37) == 28, "");

// 0x140ffd940 sub_140ffd940 (414 bytes)
// likely: the result (heuristic)
int32_t sub_140ffd940(struct s_140ffd940_0 *a1, struct s_140ffd940_1 *a2)
{
    struct s_140ffd940_32 *v1;
    struct s_140ffd940_33 *v2;
    struct s_140ffd940_34 *v3;
    struct s_140ffd940_35 *v4;
    int32_t v5, v16;
    uint64_t v6, v7, v9;
    uint32_t v8;
    uint8_t v10, v11;
    struct s_140ffd940_37 *v12;
    void *v13;
    float v14, v15;
    uint64_t local_38;
    uint64_t local_28;

    v1 = (struct s_140ffd940_32 *)a1->f0xe0_64;
    v2 = (struct s_140ffd940_33 *)a1->f0xd8_64;
    v3 = (struct s_140ffd940_34 *)v1->f0x18_64;
    v4 = (struct s_140ffd940_35 *)v2->f0x18_64;
    v5 = v3->f0x320_32;
    if (v5 < 1) {
        if ((v1->f0x20_8 & 1) == 0) {
            return 17;
        }
        v6 = v4->f0x298_64;
        local_38 = v6;
        v7 = v3->f0x298_64;
        local_28 = v7;
        v8 = (uint32_t)(v6 >> 32) ^ (uint32_t)(v7 >> 32);
        if ((uint8_t)v8 != 0) {
            return 17;
        }
        if ((v8 & 0xf00) != 0 || (v8 & 0xfffff000) != 0) {
            return 17;
        }
        v9 = VCALL(v2, 21)(v2, v7 >> 32) /* likely */;
        v10 = (uint8_t)VCALL(v1, 21)(v1) /* likely */;
        v11 = (uint8_t)v9 == v10;
        if ((uint8_t)v9 == v10 && (uint8_t)v9 != 0) {
            v12 = *(ptr_u *)(v1->f0x18_64 + 648);
            v11 = *(uint32_u *)(*(uint64_u *)(v2->f0x18_64 + 648) + 24) == v12->f0x18_32;
        }
        if (v11 == 0) {
            return 17;
        }
        v13 = (void *)v3->f0x18_64;
        if ((v3->f0x208_8 & 1) != 0) {
            VTCALL(v13, 14)((void *)v3 + 24) /* likely */;
            if ((v3->f0x208_8 & 0x10) != 0) {
                VCALL(&v3->f0x18_64, 15)((void *)v3 + 24) /* likely */;
            }
        } else {
            VTCALL(v13, 13)((void *)v3 + 24, 0) /* likely */;
        }
        sub_140ffd700(a1);
        return a2->f0x12_16 != a2->f0x10_16 ? (uint32_t)43 : 45;
    }
    v14 = (float)(int64_t)(uint64_t)(a2->f0x10_16 - (uint32_t)a2->f0x12_16) * v3->f0x2a4_f32;
    if (!(v14 > 0.0f)) {
        v15 = -0.5f;
    } else {
        v15 = 0.5f;
    }
    v16 = f32_to_i32_trunc(v15 + v14);
    v3->f0x320_32 = v5 - (v16 < v5 ? v16 : v5);
    return 17;
}

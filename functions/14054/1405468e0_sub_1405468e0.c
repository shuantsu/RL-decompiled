/* sub_1405468e0 @ 0x1405468e0
 * 378 bytes, 18 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4c30, unwind sub_1419c4c40
 * calls:
 *   0x140546a14 (indirect)
 *   0x140546a42 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1405468e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405468e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405468e0_1 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405468e0_0) == 76, "");

struct s_1405468e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint64_t f0xa0_64; /* pointer */
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[3];
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[63];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405468e0_1) == 268, "");

struct s_1405468e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405468e0_32) == 448, "");

// 0x1405468e0 sub_1405468e0 (378 bytes)
// likely: the result (heuristic)
struct s_1405468e0_0 *sub_1405468e0(struct s_1405468e0_0 *a1, struct s_1405468e0_1 *a2)
{
    uint32_t v1, v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v14, *v15;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a2->f0x108_32;
    v2 = a2->f0x104_32;
    a1->f0x8_32 = a2->f0x100_32;
    a1->f0xc_32 = v2;
    a1->f0x10_32 = v1;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    if ((a2->f0xc0_8 & 1) != 0) {
        v3 = 1;
    } else {
        v3 = a2->f0xa8_8;
    }
    a1->f0x30_32 = v3;
    v4 = a2->f0xac_f32;
    if (-10.0f > v4) {
        v5 = -10.0f;
    } else {
        v5 = f32_min_x86(v4, 10.0f);
    }
    a1->f0x34_f32 = v5;
    v6 = a2->f0xb0_f32;
    if (-100.0f > v6) {
        v7 = -100.0f;
    } else {
        v7 = f32_min_x86(v6, 100.0f);
    }
    a1->f0x38_f32 = v7;
    v8 = a2->f0xb4_f32;
    if (0.0f > v8) {
        v9 = 0.0f;
    } else {
        v9 = f32_min_x86(v8, 1.0f);
    }
    a1->f0x3c_f32 = v9;
    v10 = a2->f0xb8_f32;
    if (1.0f > v10) {
        v11 = 1.0f;
    } else {
        v11 = f32_min_x86(v10, 10000.0f);
    }
    a1->f0x40_f32 = v11;
    v12 = a2->f0xbc_f32;
    if (0.001f > v12) {
        v13 = 0.001f;
    } else {
        v13 = f32_min_x86(v12, 1000.0f);
    }
    a1->f0x44_32 = as_u32(v13);
    a1->f0x48_32 = a2->f0xc0_32 & 1;
    v14 = (void *)a2->f0xa0_64;
    if (v14 != NULL) {
        if ((uint32_t)VCALL(v14, 102)(v14, 15, 0) /* likely */ != 0) {
            v15 = (void *)a2->f0xa0_64;
            goto L_b16;
        }
    }
    v15 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    if (v15 == NULL) {
        return a1;
    }
L_b16:
    a1->f0x18_64 = VCALL(v15, 97)(v15, 0, 0) /* likely */;
    return a1;
}

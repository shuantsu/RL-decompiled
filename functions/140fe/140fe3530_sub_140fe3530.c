/* sub_140fe3530 @ 0x140fe3530
 * 352 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe35e9 sub_140fbc1b0
 *   0x140fe3668 sub_1410508c0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fe3530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3530_0) == 12, "");

struct s_140fe3530_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_140fe3530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3530_2) == 440, "");

struct s_140fe3530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[44];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3530_1) == 124, "");

struct s_140fe3530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3530_32) == 16, "");

struct s_140fe3530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3530_33) == 140, "");

// 0x140fe3530 sub_140fe3530 (352 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3530(struct s_140fe3530_0 *a1, struct s_140fe3530_1 *a2, struct s_140fe3530_2 *a3)
{
    void *v1, *v2, *v3, *v6;
    uint32_t v4, v8;
    uint64_t v5, v9;
    bool v7;
    struct s_140fe3530_32 *v10;
    float v11, v12;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((uint64_t)a1->f0x8_32 << 3);
    if (v1 != v2) {
        while (*(uint64_u *)v1 != (uint64_t)a2) {
            v1 = v1 + 8;
            if (v1 == v2) break;
        }
    }
    if ((v1 != v2 ? (uint64_t)v1 : 0) == 0) {
        return 2;
    }
    v3 = (void *)a2->f0x30_64;
    v4 = a2->f0x38_32;
    v5 = (uint64_t)v4 << 3;
    v6 = v3 + v5;
    if (v3 == v6) {
        v7 = -v5 == 0;
    } else {
        while (*(uint64_u *)v3 != (uint64_t)a3) {
            v3 = v3 + 8;
            if (v3 == v6) break;
        }
        v7 = v3 == v6;
    }
    if ((v7 ? 0 : (uint64_t)v3) != 0) {
        return 40;
    }
    if (a2->f0x42_16 == 0xffff) {
        return 2;
    }
    if (v4 >= a2->f0x3c_32) {
        if ((uint8_t)sub_140fbc1b0((void *)a2 + 48) == 0) {
            return 2;
        }
    }
    if (v4 < a2->f0x3c_32) {
        v8 = a2->f0x38_32;
        a2->f0x38_32 = v8 + 1;
        v9 = a2->f0x30_64 + ((uint64_t)v8 << 3);
        if (v9 != 0) {
            *(ptr_u *)v9 = a3;
            a2->f0x42_16 = a2->f0x42_16 + 1;
            if (a2->f0x2c_8 == 0) {
                return 1;
            }
            v10 = (struct s_140fe3530_32 *)a3->f0x1b0_64;
            v11 = a2->f0x74_f32 + v10->f0x8_f32;
            v12 = a2->f0x78_f32 + v10->f0xc_f32;
            v10->f0x4_f32 = v10->f0x4_f32 + a2->f0x70_f32;
            v10->f0x8_f32 = v11;
            v10->f0xc_f32 = v12;
            sub_1410508c0(a2, *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136) + 1);
            return 1;
        }
    }
    return 2;
}

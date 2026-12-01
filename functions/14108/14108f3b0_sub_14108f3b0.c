/* sub_14108f3b0 @ 0x14108f3b0
 * 590 bytes, 20 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108f400 sub_141098590
 *   0x14108f45e sub_1410976e0
 *   0x14108f49f sub_141098570
 *   0x14108f536 sub_141090600
 *   0x14108f545 sub_1410967c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_14108f3b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r8, r9, r10, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108f3b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14108f3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14108f3b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f3b0_0) == 40, "");

struct s_14108f3b0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64; /* struct s_14108f3b0_32 * */
            uint64_t f0xc_64; /* struct s_14108f3b0_32 * */
            uint64_t f0x14_64; /* struct s_14108f3b0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f3b0_2) == 36, "");

struct s_14108f3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410967c0_0 * */
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f3b0_32) == 164, "");

struct s_1410967c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14108f3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f3b0_33) == 20, "");

// 0x14108f3b0 sub_14108f3b0 (590 bytes)
// likely: the result (heuristic)
int32_t sub_14108f3b0(struct s_14108f3b0_0 *a1, uint32_t a2, struct s_14108f3b0_2 *a3, float a4)
{
    struct s_14108f3b0_32 *v1;
    struct s_1410967c0_0 *v2;
    uint64_t v3, v6, v9, v15;
    double v4, v5, v7, v8, v10, v11, v12, v13;
    int32_t v14;
    struct s_14108f3b0_33 *v16;
    float v17;

    v1 = (struct s_14108f3b0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        a3->f0x4_64 = (uint64_t)v1;
        a3->f0xc_64 = (uint64_t)v1;
        a3->f0x0_32 = (uint32_t)(uint64_t)v1;
        a3->f0x14_64 = (uint64_t)v1;
        a3->f0x1c_32 = (uint32_t)(uint64_t)v1;
        a3->f0x20_32 = 0;
    } else {
        v2 = (struct s_1410967c0_0 *)v1->f0x80_64;
        v3 = sub_141098590(v2);
        v4 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)v3)) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
        if (!(v4 > 0.0)) {
            v5 = -0.5;
        } else {
            v5 = 0.5;
        }
        a3->f0x4_32 = f64_to_i32_trunc(v5 + v4);
        v6 = sub_1410976e0(v2);
        v7 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)v6)) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
        if (!(v7 > 0.0)) {
            v8 = -0.5;
        } else {
            v8 = 0.5;
        }
        a3->f0x8_32 = f64_to_i32_trunc(v8 + v7);
        v9 = sub_141098570(v2);
        v10 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)v9)) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
        if (!(v10 > 0.0)) {
            v11 = -0.5;
        } else {
            v11 = 0.5;
        }
        a3->f0xc_32 = f64_to_i32_trunc(v11 + v10);
        v12 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)a2)) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
        if (v12 > 0.0) {
            v13 = 0.5;
        } else {
            v13 = -0.5;
        }
        a3->f0x0_32 = f64_to_i32_trunc(v13 + v12);
        v14 = *(uint32_u *)(a1->f0x20_64 + 160) - a2;
        if (v14 < 1) {
            v15 = 0;
        } else {
            sub_141090600((uint32_t)v14, /*out rax*/ &v15);
        }
        a3->f0x10_32 = v15;
        v16 = (struct s_14108f3b0_33 *)sub_1410967c0(v2);
        v17 = 1.0f / ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * a4);
        a3->f0x18_f32 = (float)(int64_t)(uint64_t)v16->f0x8_32 * v17;
        a3->f0x14_f32 = (float)(int64_t)(uint64_t)v16->f0x4_32 * v17;
        a3->f0x1c_f32 = (float)(int64_t)(uint64_t)v16->f0xc_32 * v17;
        a3->f0x20_f32 = (float)(int64_t)(uint64_t)v16->f0x10_32 * v17;
    }
    return 1;
}

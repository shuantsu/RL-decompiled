/* sub_1415ccff0 @ 0x1415ccff0
 * 508 bytes, 16 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd01d sub_141613380
 *   0x1415cd028 sub_14165b0e0
 *   0x1415cd03c sub_1413c5580
 *   0x1415cd12b sub_141621d70
 *   0x1415cd14e class_142027670::class_142027670
 *   0x1415cd1d3 sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203d500 g_14203d500 stored
 * interface:
 *   signature: i64@rax sub_1415ccff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ccff0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccff0_2) == 88, "");

struct s_1415ccff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ccff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccff0_0) == 48, "");

struct s_1415ccff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccff0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ccff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ccff0_33) == 28, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14203d500; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1415ccff0 sub_1415ccff0 (508 bytes)
// likely: the result (heuristic)
uint64_t sub_1415ccff0(struct s_1415ccff0_0 *a1, void *a2, struct s_1415ccff0_2 *a3)
{
    uint128_t v1, v2, v4;
    struct s_1416134c0_1 *v3;
    double v5, v6, v7;
    struct class_14203d500 *v8, *v9, *v10;
    uint32_t v11, v14;
    struct s_141613380_2 *v12;
    struct s_1415ccff0_33 *v13;
    uint8_t local_e8[8];
    uint64_t local_e0;

    if (a3 != NULL) {
        v1 = *(uint128_u *)((void *)a1 + 64);
        v2 = *(uint128_u *)((void *)a1 + 96);
        v3 = (struct s_1416134c0_1 *)a3->f0x28_64;
        v4 = *(uint128_u *)((void *)a1 + 128);
        v5 = as_f64((uint64_t)v_shuffle64x2(v1, v1, 1, 3)) * a3->f0x48_f64 + as_f64((uint64_t)v1) * a3->f0x40_f64 + as_f64((uint64_t)*(uint128_u *)((void *)a1 + 80)) * a3->f0x50_f64 + 0.0;
        v6 = as_f64((uint64_t)v_shuffle64x2(v2, v2, 1, 3)) * a3->f0x48_f64 + as_f64((uint64_t)v2) * a3->f0x40_f64 + as_f64((uint64_t)*(uint128_u *)((void *)a1 + 112)) * a3->f0x50_f64 + 0.0;
        v7 = as_f64((uint64_t)v_shuffle64x2(v4, v4, 1, 3)) * a3->f0x48_f64 + as_f64((uint64_t)v4) * a3->f0x40_f64 + as_f64((uint64_t)*(uint128_u *)((void *)a1 + 144)) * a3->f0x50_f64 + 0.0;
        v8 = (struct class_14203d500 *)sub_141621d70(v3);
        if (v8 == NULL) {
            v9 = v8;
        } else {
            class_142027670__ctor((struct class_142027670 *)v8, v3);
            v8->vt = (void *)&g_14203d500;
            v8->f0x40_64 = 0;
            v8->f0x48_64 = 0;
            v8->f0x50_64 = 0;
            v8->f0x58_64 = 0;
            v9 = NULL;
        }
        v8->f0x40_f64 = v5;
        v8->f0x48_f64 = v6;
        v8->f0x50_f64 = v7;
        v10 = *(ptr_u *)a2;
        if (v8 == v10) {
            return (uint64_t)v9;
        }
        if (v10 == NULL) {
            *(ptr_u *)a2 = v8;
            return (uint64_t)v9;
        }
        if (((uint8_t)(uint64_t)v10 & 1) == 0) {
            v11 = v10->f0x20_32;
            if ((v11 & 0x3fffff) == 0) {
                v9 = (struct class_14203d500 *)(uint64_t)v11;
            } else {
                v10->f0x20_32 = v11 - 1;
                v9 = (struct class_14203d500 *)sub_141543270(v10);
            }
        } else {
            v9 = (void *)v10 - 1;
            *(ptr_u *)a2 = v9;
        }
        *(ptr_u *)a2 = v8;
    } else {
        v12 = *(ptr_u *)(a1->f0x28_64 + 128);
        v9 = (struct class_14203d500 *)sub_14165b0e0(v12, sub_141613380(local_e8, 1009, v12));
        v13 = (struct s_1415ccff0_33 *)local_e0;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            return sub_1413c5580(v13);
        }
    }
    return (uint64_t)v9;
}

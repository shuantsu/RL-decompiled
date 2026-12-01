/* sub_1415d3900 @ 0x1415d3900
 * 421 bytes, 15 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d392a sub_141613380
 *   0x1415d3935 sub_14165b0e0
 *   0x1415d3949 sub_1413c5580
 *   0x1415d39fe sub_141621d70
 *   0x1415d3a11 class_142027670::class_142027670
 *   0x1415d3a92 sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203d500 g_14203d500 stored
 * interface:
 *   signature: i64@rax sub_1415d3900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d3900_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3900_2) == 88, "");

struct s_1415d3900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d3900_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    union { uint64_t f0x78_64; double f0x78_f64; };
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    union { uint64_t f0x90_64; double f0x90_f64; };
    union { uint64_t f0x98_64; double f0x98_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3900_0) == 160, "");

struct s_1415d3900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3900_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d3900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3900_33) == 28, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14203d500; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1415d3900 sub_1415d3900 (421 bytes)
// likely: the result (heuristic)
uint64_t sub_1415d3900(struct s_1415d3900_0 *a1, void *a2, struct s_1415d3900_2 *a3)
{
    double v1, v2, v4, v5, v6, v7;
    struct s_1416134c0_1 *v3;
    struct class_14203d500 *v8, *v10, *v11;
    uint64_t v9;
    uint32_t v12, v15;
    struct s_141613380_2 *v13;
    struct s_1415d3900_33 *v14;
    uint8_t local_48[8];
    uint64_t local_40;

    if (a3 != NULL) {
        v1 = a3->f0x40_f64;
        v2 = a3->f0x50_f64;
        v3 = (struct s_1416134c0_1 *)a3->f0x28_64;
        v4 = a3->f0x48_f64;
        v5 = v4 * a1->f0x48_f64 + v1 * a1->f0x40_f64 + v2 * a1->f0x50_f64 + a1->f0x58_f64;
        v6 = v4 * a1->f0x68_f64 + v1 * a1->f0x60_f64 + v2 * a1->f0x70_f64 + a1->f0x78_f64;
        v7 = v4 * a1->f0x88_f64 + v1 * a1->f0x80_f64 + v2 * a1->f0x90_f64 + a1->f0x98_f64;
        v8 = (struct class_14203d500 *)sub_141621d70(v3);
        if (v8 == NULL) {
            v9 = (uint64_t)v8;
        } else {
            class_142027670__ctor((struct class_142027670 *)v8, v3);
            v8->vt = (void *)&g_14203d500;
            v8->f0x40_64 = 0;
            v8->f0x48_64 = 0;
            v8->f0x50_64 = 0;
            v8->f0x58_64 = 0;
            v9 = 0;
        }
        v8->f0x40_f64 = v5;
        v8->f0x48_f64 = v6;
        v8->f0x50_f64 = v7;
        v10 = *(ptr_u *)a2;
        if (v8 == v10) {
            return v9;
        }
        if (v10 == NULL) {
            *(ptr_u *)a2 = v8;
            return v9;
        }
        if (((uint8_t)(uint64_t)v10 & 1) != 0) {
            v11 = (void *)v10 - 1;
            *(ptr_u *)a2 = v11;
            *(ptr_u *)a2 = v8;
            return (uint64_t)v11;
        }
        v12 = v10->f0x20_32;
        if ((v12 & 0x3fffff) == 0) {
            v9 = v12;
        } else {
            v10->f0x20_32 = v12 - 1;
            v9 = sub_141543270(v10);
        }
        *(ptr_u *)a2 = v8;
    } else {
        v13 = *(ptr_u *)(a1->f0x28_64 + 128);
        v9 = sub_14165b0e0(v13, sub_141613380(local_48, 1009, v13));
        v14 = (struct s_1415d3900_33 *)local_40;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            return sub_1413c5580(v14);
        }
    }
    return v9;
}

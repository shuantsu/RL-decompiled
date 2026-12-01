/* sub_1415cccd0 @ 0x1415cccd0
 * 349 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ccd0b sub_141613380
 *   0x1415ccd16 sub_14165b0e0
 *   0x1415ccd2a sub_1413c5580
 *   0x1415ccd46 sub_141621d70
 *   0x1415ccd59 class_142027670::class_142027670
 *   0x1415cce0f sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203d500 g_14203d500 stored
 * interface:
 *   signature: i64@rax sub_1415cccd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cccd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cccd0_2) == 88, "");

struct s_1415cccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cccd0_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cccd0_0) == 88, "");

struct s_1415cccd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cccd0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cccd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cccd0_33) == 28, "");

struct class_14203d500; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1415cccd0 sub_1415cccd0 (349 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cccd0(struct s_1415cccd0_0 *a1, void *a2, struct s_1415cccd0_2 *a3)
{
    struct s_1415cccd0_32 *v1;
    struct class_14203d500 *v2, *v3, *v10;
    double v4, v5, v6, v7, v8, v9;
    uint32_t v11, v14;
    struct s_141613380_2 *v12;
    struct s_1415cccd0_33 *v13;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a3 != NULL) {
        v1 = (struct s_1415cccd0_32 *)a1->f0x28_64;
        v2 = (struct class_14203d500 *)sub_141621d70(v1);
        if (v2 == NULL) {
            v3 = v2;
        } else {
            class_142027670__ctor((struct class_142027670 *)v2, v1);
            v2->vt = (void *)&g_14203d500;
            v2->f0x40_64 = 0;
            v2->f0x48_64 = 0;
            v2->f0x50_64 = 0;
            v2->f0x58_64 = 0;
            v3 = NULL;
        }
        v4 = a3->f0x48_f64;
        v5 = a1->f0x48_f64;
        v6 = v4 * a1->f0x40_f64;
        v7 = v4 * a1->f0x50_f64;
        v8 = v5 * a3->f0x50_f64;
        v9 = v5 * a3->f0x40_f64;
        v2->f0x48_f64 = a3->f0x40_f64 * a1->f0x50_f64 - a1->f0x40_f64 * a3->f0x50_f64;
        v2->f0x40_f64 = v8 - v7;
        v2->f0x50_f64 = v6 - v9;
        v10 = *(ptr_u *)a2;
        if (v2 == v10) {
            return (uint64_t)v3;
        }
        if (v10 == NULL) {
            *(ptr_u *)a2 = v2;
            return (uint64_t)v3;
        }
        if (((uint8_t)(uint64_t)v10 & 1) == 0) {
            v11 = v10->f0x20_32;
            if ((v11 & 0x3fffff) == 0) {
                v3 = (struct class_14203d500 *)(uint64_t)v11;
            } else {
                v10->f0x20_32 = v11 - 1;
                v3 = (struct class_14203d500 *)sub_141543270(v10);
            }
        } else {
            v3 = (void *)v10 - 1;
            *(ptr_u *)a2 = v3;
        }
        *(ptr_u *)a2 = v2;
    } else {
        v12 = *(ptr_u *)(a1->f0x28_64 + 128);
        v3 = (struct class_14203d500 *)sub_14165b0e0(v12, sub_141613380(local_28, 1009, v12));
        v13 = (struct s_1415cccd0_33 *)local_20;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            v3 = (struct class_14203d500 *)sub_1413c5580(v13);
        }
    }
    return (uint64_t)v3;
}

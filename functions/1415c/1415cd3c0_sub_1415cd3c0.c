/* sub_1415cd3c0 @ 0x1415cd3c0
 * 161 bytes, 15 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd3e6 sub_141613380
 *   0x1415cd3f1 sub_14165b0e0
 *   0x1415cd406 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415cd3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd3c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd3c0_2) == 96, "");

struct s_1415cd3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cd3c0_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd3c0_0) == 96, "");

struct s_1415cd3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd3c0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cd3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd3c0_33) == 28, "");

// 0x1415cd3c0 sub_1415cd3c0 (161 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cd3c0(struct s_1415cd3c0_0 *a1, void *a2, struct s_1415cd3c0_2 *a3)
{
    double v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    struct s_141613380_2 *v10;
    struct s_1415cd3c0_33 *v11;
    uint32_t v12;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a1->f0x50_f64;
        v2 = a3->f0x50_f64;
        if (f64_unordered(v1, v2) || f64_lessgreater(v1, v2)) {
            *(uint8_t *)a2 = 0;
            return 0;
        }
        v3 = a1->f0x58_f64;
        v4 = a3->f0x58_f64;
        if (f64_unordered(v3, v4) || f64_lessgreater(v3, v4)) {
            *(uint8_t *)a2 = 0;
            return 0;
        }
        v5 = a1->f0x48_f64;
        v6 = a3->f0x48_f64;
        if (!f64_unordered(v5, v6) && !f64_lessgreater(v5, v6)) {
            v7 = a1->f0x40_f64;
            v8 = a3->f0x40_f64;
            if (!f64_unordered(v7, v8) && !f64_lessgreater(v7, v8)) {
                *(uint8_t *)a2 = 1;
                return 1;
            }
        }
        *(uint8_t *)a2 = 0;
        v9 = 0;
    } else {
        v10 = *(ptr_u *)(a1->f0x28_64 + 128);
        v9 = sub_14165b0e0(v10, sub_141613380(local_18, 1009, v10));
        v11 = (struct s_1415cd3c0_33 *)local_10;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            return sub_1413c5580(v11);
        }
    }
    return v9;
}

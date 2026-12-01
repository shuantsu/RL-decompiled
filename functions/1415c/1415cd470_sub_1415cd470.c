/* sub_1415cd470 @ 0x1415cd470
 * 176 bytes, 19 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd499 sub_141613380
 *   0x1415cd4a4 sub_14165b0e0
 *   0x1415cd4b9 sub_1413c5580
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415cd470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd470_2) == 96, "");

struct s_1415cd470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cd470_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd470_0) == 96, "");

struct s_1415cd470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd470_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cd470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd470_33) == 28, "");

// 0x1415cd470 sub_1415cd470 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cd470(struct s_1415cd470_0 *a1, void *a2, struct s_1415cd470_2 *a3, uint8_t a4)
{
    double v1, v2, v4, v5, v6, v7, v8, v9;
    uint64_t v3;
    uint8_t v10;
    struct s_141613380_2 *v11;
    struct s_1415cd470_33 *v12;
    uint32_t v13;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a1->f0x40_f64;
        v2 = a3->f0x40_f64;
        if (f64_unordered(v1, v2)) {
            v3 = 0;
        } else if (f64_lessgreater(v1, v2)) {
            v3 = 0;
        } else {
            v4 = a1->f0x48_f64;
            v5 = a3->f0x48_f64;
            if (f64_unordered(v4, v5)) {
                v3 = 0;
            } else if (f64_lessgreater(v4, v5)) {
                v3 = 0;
            } else {
                v6 = a1->f0x50_f64;
                v7 = a3->f0x50_f64;
                if (f64_unordered(v6, v7)) {
                    v3 = 0;
                } else if (f64_lessgreater(v6, v7)) {
                    v3 = 0;
                } else {
                    v3 = 1;
                }
            }
        }
        *(uint8_t *)a2 = v3;
        if (a4 == 0) {
            return v3;
        }
        if ((uint8_t)v3 != 0) {
            v8 = a1->f0x58_f64;
            v9 = a3->f0x58_f64;
            if (!f64_unordered(v8, v9) && !f64_lessgreater(v8, v9)) {
                v10 = 1;
                *(uint8_t *)a2 = v10;
                return v3;
            }
        }
        v10 = 0;
        *(uint8_t *)a2 = v10;
    } else {
        v11 = *(ptr_u *)(a1->f0x28_64 + 128);
        v3 = sub_14165b0e0(v11, sub_141613380(local_18, 1009, v11));
        v12 = (struct s_1415cd470_33 *)local_10;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            return sub_1413c5580(v12);
        }
    }
    return v3;
}

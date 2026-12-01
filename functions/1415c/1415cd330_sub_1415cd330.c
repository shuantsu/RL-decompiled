/* sub_1415cd330 @ 0x1415cd330
 * 131 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd356 sub_141613380
 *   0x1415cd361 sub_14165b0e0
 *   0x1415cd376 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415cd330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd330_2) == 80, "");

struct s_1415cd330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cd330_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd330_0) == 80, "");

struct s_1415cd330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd330_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cd330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd330_33) == 28, "");

// 0x1415cd330 sub_1415cd330 (131 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cd330(struct s_1415cd330_0 *a1, void *a2, struct s_1415cd330_2 *a3)
{
    double v1, v2, v3, v4;
    uint64_t v5;
    struct s_141613380_2 *v6;
    struct s_1415cd330_33 *v7;
    uint32_t v8;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a1->f0x40_f64;
        v2 = a3->f0x40_f64;
        if (!f64_unordered(v1, v2) && !f64_lessgreater(v1, v2)) {
            v3 = a1->f0x48_f64;
            v4 = a3->f0x48_f64;
            if (!f64_unordered(v3, v4) && !f64_lessgreater(v3, v4)) {
                *(uint8_t *)a2 = 1;
                return 1;
            }
        }
        *(uint8_t *)a2 = 0;
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(a1->f0x28_64 + 128);
        v5 = sub_14165b0e0(v6, sub_141613380(local_18, 1009, v6));
        v7 = (struct s_1415cd330_33 *)local_10;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            return sub_1413c5580(v7);
        }
    }
    return v5;
}

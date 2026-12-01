/* sub_1415cef00 @ 0x1415cef00
 * 238 bytes, 23 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cef29 sub_141613380
 *   0x1415cef34 sub_14165b0e0
 *   0x1415cef4d sub_1413c5580
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1415cef00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f64 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cef00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cef00_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cef00_0) == 96, "");

struct s_1415cef00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cef00_2) == 96, "");

struct s_1415cef00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cef00_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cef00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cef00_33) == 28, "");

// 0x1415cef00 sub_1415cef00 (238 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cef00(struct s_1415cef00_0 *a1, void *a2, struct s_1415cef00_2 *a3, double a4, uint8_t a5)
{
    double v1, v2, v4, v5, v6, v7, v9, v10;
    uint64_t v3;
    uint8_t v8, v11;
    struct s_141613380_2 *v12;
    struct s_1415cef00_33 *v13;
    uint32_t v14;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a1->f0x40_f64 - a3->f0x40_f64;
        if (!(0.0 > v1)) {
            v2 = v1;
        } else {
            v2 = as_f64((uint64_t)((uint128_t)as_u64(v1) ^ 0x8000000000000000));
        }
        if (!(a4 > v2)) {
            v3 = 0;
        } else {
            v4 = a1->f0x48_f64 - a3->f0x48_f64;
            if (!(0.0 > v4)) {
                v5 = v4;
            } else {
                v5 = as_f64((uint64_t)((uint128_t)as_u64(v4) ^ 0x8000000000000000));
            }
            if (!(a4 > v5)) {
                v3 = 0;
            } else {
                v6 = a1->f0x50_f64 - a3->f0x50_f64;
                if (!(0.0 > v6)) {
                    v7 = v6;
                } else {
                    v7 = as_f64((uint64_t)((uint128_t)as_u64(v6) ^ 0x8000000000000000));
                }
                if (!(a4 > v7)) {
                    v3 = 0;
                } else {
                    v3 = 1;
                }
            }
        }
        v8 = a5;
        *(uint8_t *)a2 = v3;
        if (v8 == 0) {
            return v3;
        }
        if ((uint8_t)v3 != 0) {
            v9 = a1->f0x58_f64 - a3->f0x58_f64;
            if (!(0.0 > v9)) {
                v10 = v9;
            } else {
                v10 = as_f64((uint64_t)((uint128_t)as_u64(v9) ^ 0x8000000000000000));
            }
            if (a4 > v10) {
                v11 = 1;
                *(uint8_t *)a2 = v11;
                return v3;
            }
        }
        v11 = 0;
        *(uint8_t *)a2 = v11;
    } else {
        v12 = *(ptr_u *)(a1->f0x28_64 + 128);
        v3 = sub_14165b0e0(v12, sub_141613380(local_18, 1009, v12));
        v13 = (struct s_1415cef00_33 *)local_10;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            return sub_1413c5580(v13);
        }
    }
    return v3;
}

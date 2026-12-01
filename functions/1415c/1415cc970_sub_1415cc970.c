/* sub_1415cc970 @ 0x1415cc970
 * 251 bytes, 19 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cc996 sub_141613380
 *   0x1415cc9a1 sub_14165b0e0
 *   0x1415cc9ba sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1415cc970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cc970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc970_2) == 96, "");

struct s_1415cc970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cc970_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc970_0) == 96, "");

struct s_1415cc970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc970_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cc970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc970_33) == 28, "");

// 0x1415cc970 sub_1415cc970 (251 bytes)
// likely: the result (heuristic)
uint128_t sub_1415cc970(struct s_1415cc970_0 *a1, void *a2, struct s_1415cc970_2 *a3)
{
    double v1, v2, v3, v5, v6, v7, v8, v9, v11;
    uint128_t v4, v10, v15;
    struct s_141613380_2 *v12;
    struct s_1415cc970_33 *v13;
    uint32_t v14;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a3->f0x40_f64;
        if (!f64_unordered(v1, 0.0) && !f64_lessgreater(v1, 0.0)) {
            v2 = a3->f0x48_f64;
            if (!f64_unordered(v2, 0.0) && !f64_lessgreater(v2, 0.0)) {
                v3 = a3->f0x50_f64;
                if (!(v3 > a1->f0x50_f64)) {
                    v4 = (uint128_t)as_u64(v3);
                } else {
                    v5 = a3->f0x58_f64;
                    if (v5 > a1->f0x58_f64) {
                        *(uint8_t *)a2 = 1;
                        return (uint128_t)as_u64(v5);
                    }
                    v4 = (uint128_t)as_u64(v5);
                }
                *(uint8_t *)a2 = 0;
                return v4;
            }
        }
        v6 = a3->f0x50_f64;
        v7 = v6 + a3->f0x48_f64;
        v8 = a3->f0x58_f64;
        v9 = a1->f0x58_f64;
        if (!(a1->f0x50_f64 + a1->f0x48_f64 >= v7)) {
            v10 = (uint128_t)as_u64(v7);
            *(uint8_t *)a2 = 0;
            return v10;
        }
        v11 = v9 + a1->f0x40_f64;
        if (v11 >= v1 + v8 && v6 >= a1->f0x50_f64 && v8 >= v9) {
            *(uint8_t *)a2 = 1;
            return (uint128_t)as_u64(v11);
        }
        v10 = (uint128_t)as_u64(v11);
        *(uint8_t *)a2 = 0;
    } else {
        v12 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v12, sub_141613380(local_18, 1009, v12), /*out xmm0*/ &v10);
        v13 = (struct s_1415cc970_33 *)local_10;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13, /*out xmm0*/ &v15);
            return v15;
        }
    }
    return v10;
}

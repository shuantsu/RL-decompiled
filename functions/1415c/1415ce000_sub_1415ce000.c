/* sub_1415ce000 @ 0x1415ce000
 * 215 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ce026 sub_141613380
 *   0x1415ce031 sub_14165b0e0
 *   0x1415ce04a sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1415ce000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415cddc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415ce000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce000_2) == 96, "");

struct s_1415ce000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ce000_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce000_0) == 96, "");

struct s_1415ce000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce000_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ce000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce000_33) == 28, "");

// 0x1415ce000 sub_1415ce000 (215 bytes)
// likely: the result (heuristic)
uint128_t sub_1415ce000(struct s_1415ce000_0 *a1, void *a2, struct s_1415ce000_2 *a3)
{
    double v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t v2, v14;
    struct s_141613380_2 *v11;
    struct s_1415ce000_33 *v12;
    uint32_t v13;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a3->f0x48_f64;
        if (0.0 >= v1) {
            v2 = 0;
            *(uint8_t *)a2 = 0;
            return v2;
        }
        v3 = a3->f0x40_f64;
        if (0.0 >= v3) {
            v2 = 0;
            *(uint8_t *)a2 = 0;
            return v2;
        }
        v4 = a1->f0x48_f64;
        if (0.0 >= v4) {
            v2 = 0;
            *(uint8_t *)a2 = 0;
            return v2;
        }
        v5 = a1->f0x40_f64;
        if (0.0 >= v5) {
            v2 = 0;
            *(uint8_t *)a2 = 0;
            return v2;
        }
        v6 = a3->f0x58_f64;
        v7 = a1->f0x58_f64 + v5;
        if (!(v7 >= v6) || !(v6 + v3 >= a1->f0x58_f64)) {
            v2 = (uint128_t)as_u64(v7);
        } else {
            v8 = a3->f0x50_f64;
            v9 = a1->f0x50_f64;
            v10 = v8 + v1;
            if (v10 >= v9 && v9 + v4 >= v8) {
                *(uint8_t *)a2 = 1;
                return (uint128_t)as_u64(v10);
            }
            v2 = (uint128_t)as_u64(v10);
        }
        *(uint8_t *)a2 = 0;
    } else {
        v11 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v11, sub_141613380(local_18, 1009, v11), /*out xmm0*/ &v2);
        v12 = (struct s_1415ce000_33 *)local_10;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12, /*out xmm0*/ &v14);
            return v14;
        }
    }
    return v2;
}

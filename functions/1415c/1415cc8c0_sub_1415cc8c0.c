/* sub_1415cc8c0 @ 0x1415cc8c0
 * 163 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cc8e6 sub_141613380
 *   0x1415cc8f1 sub_14165b0e0
 *   0x1415cc906 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415cc8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cc8c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc8c0_2) == 80, "");

struct s_1415cc8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cc8c0_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc8c0_0) == 96, "");

struct s_1415cc8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc8c0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cc8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc8c0_33) == 28, "");

// 0x1415cc8c0 sub_1415cc8c0 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cc8c0(struct s_1415cc8c0_0 *a1, void *a2, struct s_1415cc8c0_2 *a3)
{
    double v1, v2, v3, v4;
    uint64_t v5;
    struct s_141613380_2 *v6;
    struct s_1415cc8c0_33 *v7;
    uint32_t v8;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a1->f0x50_f64;
        v2 = a3->f0x40_f64;
        v3 = a3->f0x48_f64;
        if (v1 + a1->f0x48_f64 > v2 && v2 >= v1) {
            v4 = a1->f0x58_f64;
            if (v4 + a1->f0x40_f64 > v3 && v3 >= v4) {
                *(uint8_t *)a2 = 1;
                return 1;
            }
        }
        *(uint8_t *)a2 = 0;
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(a1->f0x28_64 + 128);
        v5 = sub_14165b0e0(v6, sub_141613380(local_18, 1009, v6));
        v7 = (struct s_1415cc8c0_33 *)local_10;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            return sub_1413c5580(v7);
        }
    }
    return v5;
}

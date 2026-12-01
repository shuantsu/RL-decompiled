/* sub_1415cbf90 @ 0x1415cbf90
 * 370 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cbfbc sub_141613380
 *   0x1415cbfc7 sub_14165b0e0
 *   0x1415cbfe3 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415cbf90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cbf90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbf90_2) == 112, "");

struct s_1415cbf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cbf90_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbf90_0) == 112, "");

struct s_1415cbf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbf90_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cbf90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbf90_33) == 28, "");

// 0x1415cbf90 sub_1415cbf90 (370 bytes)
// likely: that there is no result (heuristic)
void sub_1415cbf90(struct s_1415cbf90_0 *a1, uint64_t a2, struct s_1415cbf90_2 *a3)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_141613380_2 *v12;
    struct s_1415cbf90_33 *v13;
    uint32_t v14;
    uint8_t local_78[8];
    uint64_t local_70;

    if (a3 != NULL) {
        v1 = a1->f0x40_f64;
        v2 = a3->f0x40_f64;
        v3 = a1->f0x50_f64;
        v4 = a1->f0x60_f64;
        v5 = a3->f0x50_f64;
        v6 = a3->f0x58_f64;
        v7 = v6 * a1->f0x48_f64 + v1 * a3->f0x48_f64;
        v8 = v5 * a1->f0x58_f64 + v2 * v3;
        v9 = v5 * a1->f0x68_f64 + v2 * v4 + a3->f0x60_f64;
        v10 = v6 * a1->f0x58_f64 + v3 * a3->f0x48_f64;
        v11 = v6 * a1->f0x68_f64 + v4 * a3->f0x48_f64 + a3->f0x68_f64;
        a1->f0x40_f64 = v5 * a1->f0x48_f64 + v2 * v1;
        a1->f0x60_f64 = v9;
        a1->f0x68_f64 = v11;
        a1->f0x48_f64 = v7;
        a1->f0x50_f64 = v8;
        a1->f0x58_f64 = v10;
    } else {
        v12 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v12, sub_141613380(local_78, 1009, v12));
        v13 = (struct s_1415cbf90_33 *)local_70;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13);
            return;
        }
    }
    return;
}

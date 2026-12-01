/* sub_1415cce30 @ 0x1415cce30
 * 133 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cce56 sub_141613380
 *   0x1415cce61 sub_14165b0e0
 *   0x1415cce76 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415cce30(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cce30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cce30_2) == 88, "");

struct s_1415cce30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cce30_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cce30_0) == 88, "");

struct s_1415cce30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cce30_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cce30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cce30_33) == 28, "");

// 0x1415cce30 sub_1415cce30 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1415cce30(struct s_1415cce30_0 *a1, uint64_t a2, struct s_1415cce30_2 *a3)
{
    double v1, v2;
    struct s_141613380_2 *v3;
    struct s_1415cce30_33 *v4;
    uint32_t v5;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a1->f0x48_f64;
        a1->f0x40_f64 = a1->f0x40_f64 - a3->f0x40_f64;
        v2 = a1->f0x50_f64;
        a1->f0x48_f64 = v1 - a3->f0x48_f64;
        a1->f0x50_f64 = v2 - a3->f0x50_f64;
    } else {
        v3 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v3, sub_141613380(local_18, 1009, v3));
        v4 = (struct s_1415cce30_33 *)local_10;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
            return;
        }
    }
    return;
}

/* sub_1415cdc40 @ 0x1415cdc40
 * 153 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cdc66 sub_141613380
 *   0x1415cdc71 sub_14165b0e0
 *   0x1415cdc86 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415cdc40(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cdc40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdc40_2) == 80, "");

struct s_1415cdc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cdc40_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdc40_0) == 96, "");

struct s_1415cdc40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdc40_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cdc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdc40_33) == 28, "");

// 0x1415cdc40 sub_1415cdc40 (153 bytes)
// likely: that there is no result (heuristic)
void sub_1415cdc40(struct s_1415cdc40_0 *a1, uint64_t a2, struct s_1415cdc40_2 *a3)
{
    double v1, v2, v3;
    struct s_141613380_2 *v4;
    struct s_1415cdc40_33 *v5;
    uint32_t v6;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = a3->f0x40_f64;
        v2 = a3->f0x48_f64;
        a1->f0x50_f64 = a1->f0x50_f64 - v1;
        v3 = a1->f0x58_f64 - v2;
        a1->f0x48_f64 = v1 + v1 + a1->f0x48_f64;
        a1->f0x58_f64 = v3;
        a1->f0x40_f64 = v2 + v2 + a1->f0x40_f64;
    } else {
        v4 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v4, sub_141613380(local_18, 1009, v4));
        v5 = (struct s_1415cdc40_33 *)local_10;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
            return;
        }
    }
    return;
}

/* sub_1415d13d0 @ 0x1415d13d0
 * 288 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d13f6 sub_141613380
 *   0x1415d1401 sub_14165b0e0
 *   0x1415d1415 sub_1413c5580
 *   0x1415d1499 sub_14165d200
 *   0x1415d14ce sub_141650600
 *   0x1415d14d5 sub_141650390
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x1420303a8 "flash.geom.Point"
 * interface:
 *   signature: void sub_1415d13d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d13d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d13d0_2) == 80, "");

struct s_1415d13d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d13d0_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d13d0_0) == 80, "");

struct s_1415d13d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d13d0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d13d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d13d0_33) == 28, "");

// 0x1415d13d0 sub_1415d13d0 (288 bytes)
// likely: that there is no result (heuristic)
void sub_1415d13d0(struct s_1415d13d0_0 *a1, void *a2, struct s_1415d13d0_2 *a3)
{
    uint64_t rbx; // = rbx at entry
    double v1;
    struct s_1415d13d0_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v8;
    struct s_141613380_2 *v6;
    struct s_1415d13d0_33 *v7;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_8;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_8 = rbx;
    if (a3 != NULL) {
        v1 = a1->f0x40_f64 - a3->f0x40_f64;
        local_48 = 4;
        local_40 = 0;
        local_20 = 0;
        local_28 = 4;
        local_38 = as_u64(v1);
        v2 = (struct s_1415d13d0_32 *)a1->f0x28_64;
        local_18 = as_u64(a1->f0x48_f64 - a3->f0x48_f64);
        sub_14165d200(v2->f0x80_64, shadow_2, a2, "flash.geom.Point", 2, &local_48);
        v3 = (uint64_t)&local_8;
        v4 = 2;
        do {
            v3 = v3 - 32;
            v5 = *(uint32_u *)v3;
            if ((uint8_t)(v5 & 0x1f) < 10) goto continue_b8;
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141650390(v3);
            } else {
                sub_141650600(v3);
            }
        continue_b8:
            v4 = v4 - 1;
        } while (v4 != 0);
    } else {
        v6 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v6, sub_141613380(local_58, 1009, v6));
        v7 = (struct s_1415d13d0_33 *)local_50;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
            return;
        }
    }
    return;
}

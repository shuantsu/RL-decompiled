/* sub_1415d37c0 @ 0x1415d37c0
 * 320 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d37e6 sub_141613380
 *   0x1415d37f1 sub_14165b0e0
 *   0x1415d3805 sub_1413c5580
 *   0x1415d38ab sub_14165d200
 *   0x1415d38de sub_141650600
 *   0x1415d38e5 sub_141650390
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x1420303a8 "flash.geom.Point"
 * interface:
 *   signature: void sub_1415d37c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d37c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d37c0_2) == 80, "");

struct s_1415d37c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d37c0_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d37c0_0) == 112, "");

struct s_1415d37c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d37c0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d37c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d37c0_33) == 28, "");

// 0x1415d37c0 sub_1415d37c0 (320 bytes)
// likely: that there is no result (heuristic)
void sub_1415d37c0(struct s_1415d37c0_0 *a1, void *a2, struct s_1415d37c0_2 *a3)
{
    uint64_t rbx; // = rbx at entry
    double v1, v2, v3, v4, v5, v6;
    struct s_1415d37c0_32 *v7;
    uint64_t v8, v9;
    uint32_t v10, v13;
    struct s_141613380_2 *v11;
    struct s_1415d37c0_33 *v12;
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
        v1 = a3->f0x40_f64;
        v2 = a3->f0x48_f64;
        local_40 = 0;
        v3 = v2 * a1->f0x50_f64;
        local_20 = 0;
        v4 = v2 * a1->f0x58_f64;
        local_48 = 4;
        v5 = v1 * a1->f0x40_f64;
        local_28 = 4;
        v6 = v4 + v1 * a1->f0x48_f64 + a1->f0x68_f64;
        v7 = (struct s_1415d37c0_32 *)a1->f0x28_64;
        local_38 = as_u64(v3 + v5 + a1->f0x60_f64);
        local_18 = as_u64(v6);
        sub_14165d200(v7->f0x80_64, shadow_2, a2, "flash.geom.Point", 2, &local_48);
        v8 = (uint64_t)&local_8;
        v9 = 2;
        do {
            v8 = v8 - 32;
            v10 = *(uint32_u *)v8;
            if ((uint8_t)(v10 & 0x1f) < 10) goto continue_b8;
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(v8);
            } else {
                sub_141650600(v8);
            }
        continue_b8:
            v9 = v9 - 1;
        } while (v9 != 0);
    } else {
        v11 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v11, sub_141613380(local_58, 1009, v11));
        v12 = (struct s_1415d37c0_33 *)local_50;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
            return;
        }
    }
    return;
}

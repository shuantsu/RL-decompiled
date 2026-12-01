/* sub_14159afb0 @ 0x14159afb0
 * 283 bytes, 8 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159aff4 sub_141613380
 *   0x14159afff sub_14165ad20
 *   0x14159b013 sub_1413c5580
 *   0x14159b020 sub_14159c5b0
 *   0x14159b045 sub_141613380
 *   0x14159b050 sub_14165ad20
 *   0x14159b060 sub_1413c5580
 *   0x14159b0a9 sub_1413a2b60
 *   0x14159b0b6 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14159afb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159afb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159afb0_2) == 96, "");

struct s_14159afb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159afb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159afb0_0) == 48, "");

struct s_14159afb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159afb0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159afb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159afb0_33) == 28, "");

struct s_1413a2b60_0; /* likely: accessed elsewhere (types.h) */

struct s_14159afb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159afb0_34) == 28, "");

// 0x14159afb0 sub_14159afb0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_14159afb0(struct s_14159afb0_0 *a1, uint64_t a2, struct s_14159afb0_2 *a3, uint32_t a4)
{
    struct s_1413a2b60_0 *v1;
    double v2, v3, v4, v5;
    struct s_141613380_2 *v6, *v9;
    struct s_14159afb0_34 *v7;
    uint32_t v8, v11;
    struct s_14159afb0_33 *v10;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18[8];

    if (a3 != NULL) {
        v1 = (struct s_1413a2b60_0 *)sub_14159c5b0(a1, a1);
        if (v1 != NULL) {
            v2 = a3->f0x50_f64;
            v3 = a3->f0x58_f64;
            local_28 = a4;
            v4 = v2 + a3->f0x48_f64;
            local_20 = f64_to_i32_trunc(v2);
            v5 = v3 + a3->f0x40_f64;
            local_1c = f64_to_i32_trunc(v3);
            *(uint32_u *)local_18 = f64_to_i32_trunc(v4);
            *(uint32_u *)&local_18[4] = f64_to_i32_trunc(v5);
            sub_1413a2b60(v1, &local_20, &local_28);
        } else {
            v6 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v6, sub_141613380(&local_20, 2015, v6));
            v7 = *(ptr_u *)local_18;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
        }
    } else {
        v9 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v9, sub_141613380(&local_20, 2007, v9));
        v10 = *(ptr_u *)local_18;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
    }
    return;
}

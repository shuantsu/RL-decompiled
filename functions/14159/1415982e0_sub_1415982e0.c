/* sub_1415982e0 @ 0x1415982e0
 * 301 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159831d sub_141613380
 *   0x141598328 sub_14165ad20
 *   0x14159833c sub_1413c5580
 *   0x141598356 sub_14159c5b0
 *   0x14159837b sub_141613380
 *   0x141598386 sub_14165ad20
 *   0x141598396 sub_1413c5580
 *   0x1415983a5 sub_1415c8c40
 *   0x1415983eb sub_1413a1fb0
 *   0x141598400 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415982e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415c8c40_1; /* likely: accessed elsewhere (types.h) */

struct s_1415982e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982e0_2) == 96, "");

struct s_1415982e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415982e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982e0_0) == 48, "");

struct s_1415982e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982e0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415982e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982e0_33) == 28, "");

struct s_14139f420_0; /* likely: accessed elsewhere (types.h) */

struct s_1415982e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415982e0_34) == 28, "");

// 0x1415982e0 sub_1415982e0 (301 bytes)
// likely: that there is no result (heuristic)
void sub_1415982e0(struct s_1415982e0_0 *a1, uint64_t a2, struct s_1415982e0_2 *a3, struct s_1415c8c40_1 *a4)
{
    struct s_14139f420_0 *v1;
    double v2, v3, v4, v5;
    struct s_141613380_2 *v6, *v9;
    struct s_1415982e0_34 *v7;
    uint32_t v8, v11;
    struct s_1415982e0_33 *v10;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[32];

    if (a3 != NULL && a4 != NULL) {
        v1 = (struct s_14139f420_0 *)sub_14159c5b0(a1, a1);
        if (v1 != NULL) {
            sub_1415c8c40(local_48, a4);
            v2 = a3->f0x50_f64;
            v3 = a3->f0x58_f64;
            v4 = v2 + a3->f0x48_f64;
            local_58 = f64_to_i32_trunc(v2);
            v5 = v3 + a3->f0x40_f64;
            local_54 = f64_to_i32_trunc(v3);
            *(uint32_u *)local_50 = f64_to_i32_trunc(v4);
            *(uint32_u *)&local_50[4] = f64_to_i32_trunc(v5);
            sub_1413a1fb0(v1, &local_58, local_48);
        } else {
            v6 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v6, sub_141613380(&local_58, 2015, v6));
            v7 = *(ptr_u *)local_50;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
        }
    } else {
        v9 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v9, sub_141613380(&local_58, 2077, v9));
        v10 = *(ptr_u *)local_50;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
    }
    return;
}

/* sub_141598b50 @ 0x141598b50
 * 508 bytes, 18 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141598b97 sub_141613380
 *   0x141598ba2 sub_14165ad20
 *   0x141598bb6 sub_1413c5580
 *   0x141598bf2 sub_141613380
 *   0x141598bfd sub_14165ad20
 *   0x141598c11 sub_1413c5580
 *   0x141598c23 sub_14159c5b0
 *   0x141598c31 sub_14159c5b0
 *   0x141598c3f sub_14159c5b0
 *   0x141598ce9 sub_1413a2250
 *   0x141598d08 sub_141613380
 *   0x141598d13 sub_14165ad20
 *   0x141598d23 sub_1413c5580
 *   0x141598d3d __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141598b50(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141598b50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_3) == 96, "");

struct s_14159c5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141598b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141598b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_0) == 48, "");

struct s_141598b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141598b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_33) == 28, "");

struct s_141598b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_34) == 80, "");

struct s_141598b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_35) == 28, "");

struct s_1413a2250_0; /* likely: accessed elsewhere (types.h) */

struct s_141598b50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_36) == 80, "");

struct s_141598b50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b50_37) == 28, "");

// 0x141598b50 sub_141598b50 (508 bytes)
// likely: that there is no result (heuristic)
void sub_141598b50(struct s_141598b50_0 *a1, uint64_t a2, struct s_14159c5b0_1 *a3, struct s_141598b50_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_14159c5b0_1 *v1;
    struct s_141598b50_34 *v2;
    struct s_1413a2250_0 *v3;
    uint64_t v4;
    void *v5;
    struct s_141613380_2 *v6, *v14, *v17;
    struct s_141598b50_37 *v7;
    uint32_t v8, v16, v19;
    struct s_141598b50_36 *v9;
    double v10, v11, v12, v13;
    struct s_141598b50_35 *v15;
    struct s_141598b50_33 *v18;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];

    v1 = (struct s_14159c5b0_1 *)a6;
    if (a3 != NULL && a4 != NULL) {
        v2 = (struct s_141598b50_34 *)a5;
        if (v2 != NULL) {
            v3 = (struct s_1413a2250_0 *)sub_14159c5b0(a1, a1);
            v4 = sub_14159c5b0(a1, v1);
            v5 = (void *)sub_14159c5b0(a1, a3);
            if (v5 == NULL || v3 == NULL) {
                v6 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_14165ad20(v6, sub_141613380(&local_48, 2015, v6));
                v7 = *(ptr_u *)local_40;
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_1413c5580(v7);
                }
            } else {
                v9 = (struct s_141598b50_36 *)a7;
                if (v9 != NULL) {
                    local_58 = f64_to_i32_trunc(v9->f0x40_f64);
                    local_54 = f64_to_i32_trunc(v9->f0x48_f64);
                }
                v10 = a4->f0x50_f64;
                v11 = a4->f0x58_f64;
                local_50 = f64_to_i32_trunc(v2->f0x40_f64);
                local_4c = f64_to_i32_trunc(v2->f0x48_f64);
                v12 = v10 + a4->f0x48_f64;
                local_48 = f64_to_i32_trunc(v10);
                v13 = v11 + a4->f0x40_f64;
                local_44 = f64_to_i32_trunc(v11);
                *(uint32_u *)local_40 = f64_to_i32_trunc(v12);
                *(uint32_u *)&local_40[4] = f64_to_i32_trunc(v13);
                sub_1413a2250(v3, v5, &local_48, &local_50, v4, &local_58, a8);
            }
        } else {
            v14 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v14, sub_141613380(&local_48, 2007, v14));
            v15 = *(ptr_u *)local_40;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
        }
    } else {
        v17 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v17, sub_141613380(&local_48, 2007, v17));
        v18 = *(ptr_u *)local_40;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
    }
    return;
}

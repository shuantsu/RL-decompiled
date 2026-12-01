/* sub_1415989a0 @ 0x1415989a0
 * 429 bytes, 16 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415989dd sub_141613380
 *   0x1415989e8 sub_14165ad20
 *   0x1415989fc sub_1413c5580
 *   0x141598a35 sub_141613380
 *   0x141598a40 sub_14165ad20
 *   0x141598a54 sub_1413c5580
 *   0x141598a66 sub_14159c5b0
 *   0x141598a74 sub_14159c5b0
 *   0x141598aef sub_1413a2140
 *   0x141598b0e sub_141613380
 *   0x141598b19 sub_14165ad20
 *   0x141598b29 sub_1413c5580
 *   0x141598b40 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415989a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415989a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415989a0_3) == 96, "");

struct s_14159c5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415989a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415989a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415989a0_0) == 48, "");

struct s_1415989a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415989a0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415989a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415989a0_33) == 28, "");

struct s_1415989a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415989a0_34) == 80, "");

struct s_1415989a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415989a0_35) == 28, "");

struct s_1413a2140_0; /* likely: accessed elsewhere (types.h) */

struct s_1415989a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415989a0_36) == 28, "");

// 0x1415989a0 sub_1415989a0 (429 bytes)
// likely: that there is no result (heuristic)
void sub_1415989a0(struct s_1415989a0_0 *a1, uint64_t a2, struct s_14159c5b0_1 *a3, struct s_1415989a0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1415989a0_34 *v1;
    struct s_1413a2140_0 *v2;
    void *v3;
    struct s_141613380_2 *v4, *v11, *v14;
    struct s_1415989a0_36 *v5;
    uint32_t v6, v13, v16;
    double v7, v8, v9, v10;
    struct s_1415989a0_35 *v12;
    struct s_1415989a0_33 *v15;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];

    if (a3 != NULL && a4 != NULL) {
        v1 = (struct s_1415989a0_34 *)a5;
        if (v1 != NULL) {
            v2 = (struct s_1413a2140_0 *)sub_14159c5b0(a1, a1);
            v3 = (void *)sub_14159c5b0(a1, a3);
            if (v2 == NULL || v3 == NULL) {
                v4 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_14165ad20(v4, sub_141613380(&local_40, 2015, v4));
                v5 = *(ptr_u *)local_38;
                v6 = v5->f0x18_32;
                v5->f0x18_32 = v6 - 1;
                if (v6 == 1) {
                    sub_1413c5580(v5);
                }
            } else {
                v7 = a4->f0x58_f64;
                v8 = a4->f0x50_f64;
                local_48 = f64_to_i32_trunc(v1->f0x40_f64);
                local_44 = f64_to_i32_trunc(v1->f0x48_f64);
                v9 = v7 + a4->f0x40_f64;
                local_3c = f64_to_i32_trunc(v7);
                v10 = v8 + a4->f0x48_f64;
                local_40 = f64_to_i32_trunc(v8);
                *(uint32_u *)local_38 = f64_to_i32_trunc(v10);
                *(uint32_u *)&local_38[4] = f64_to_i32_trunc(v9);
                sub_1413a2140(v2, v3, &local_40, &local_48, a6, a7);
            }
        } else {
            v11 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v11, sub_141613380(&local_40, 2007, v11));
            v12 = *(ptr_u *)local_38;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
        }
    } else {
        v14 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v14, sub_141613380(&local_40, 2007, v14));
        v15 = *(ptr_u *)local_38;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
    }
    return;
}

/* sub_14159fed0 @ 0x14159fed0
 * 426 bytes, 11 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159ff1e sub_14159c5b0
 *   0x14159ff2c sub_14159c5b0
 *   0x14159ff6b sub_141626760
 *   0x14159fffc sub_1413a3630
 *   0x1415a001b sub_141613380
 *   0x1415a0026 sub_14165ad20
 *   0x1415a0036 sub_1413c5580
 *   0x1415a006b __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14159fed0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159fed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159fed0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fed0_0) == 48, "");

struct s_14159fed0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159c5b0_1 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14159fed0_33 * */
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_14159fed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fed0_3) == 88, "");

struct s_14159c5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14159fed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fed0_32) == 80, "");

struct s_14159fed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fed0_33) == 96, "");

struct s_1413a3630_0; /* likely: accessed elsewhere (types.h) */

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_14159fed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fed0_34) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159fed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fed0_35) == 28, "");

// 0x14159fed0 sub_14159fed0 (426 bytes)
// likely: that there is no result (heuristic)
void sub_14159fed0(struct s_14159fed0_0 *a1, uint64_t a2, uint32_t a3, struct s_14159fed0_3 *a4)
{
    struct s_14159c5b0_1 *v1;
    struct s_14159fed0_32 *v2;
    struct s_14159fed0_33 *v3;
    struct s_1413a3630_0 *v4;
    void *v5;
    struct s_141613380_2 *v6;
    struct s_14159fed0_35 *v7;
    uint32_t v8;
    uint64_t v9, v11;
    struct s_141626760_0 *v10;
    double v12, v13, v14, v15;
    uint8_t local_68[4];
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 != 7) {
        return;
    }
    v1 = (struct s_14159c5b0_1 *)a4->f0x10_64;
    v2 = (struct s_14159fed0_32 *)a4->f0x50_64;
    v3 = (struct s_14159fed0_33 *)a4->f0x30_64;
    v4 = (struct s_1413a3630_0 *)sub_14159c5b0(a1, a1);
    v5 = (void *)sub_14159c5b0(a1, v1);
    if (v5 == NULL || v4 == NULL) {
        v6 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v6, sub_141613380(&local_58, 2015, v6));
        v7 = *(ptr_u *)local_50;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    } else {
        v9 = (uint64_t)&local_48;
        v10 = (void *)a4 + 96;
        v11 = 4;
        do {
            sub_141626760(v10, local_68, v9);
            v9 = v9 + 4;
            v10 = (void *)v10 + 32;
            v11 = v11 - 1;
        } while (v11 != 0);
        v12 = v3->f0x50_f64;
        v13 = v3->f0x58_f64;
        local_64 = f64_to_i32_trunc(v2->f0x40_f64);
        local_60 = f64_to_i32_trunc(v2->f0x48_f64);
        v14 = v12 + v3->f0x48_f64;
        local_58 = f64_to_i32_trunc(v12);
        v15 = v13 + v3->f0x40_f64;
        local_54 = f64_to_i32_trunc(v13);
        *(uint32_u *)local_50 = f64_to_i32_trunc(v14);
        *(uint32_u *)&local_50[4] = f64_to_i32_trunc(v15);
        sub_1413a3630(v4, v5, &local_58, &local_64, local_48, local_44, local_40, local_3c);
    }
    return;
}

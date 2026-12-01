/* sub_1415a2a20 @ 0x1415a2a20
 * 307 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a2a64 sub_141613380
 *   0x1415a2a6f sub_14165ad20
 *   0x1415a2a92 sub_14159c5b0
 *   0x1415a2ae8 sub_1413a42c0
 *   0x1415a2b16 sub_141613380
 *   0x1415a2b21 sub_14165ad30
 *   0x1415a2b31 sub_1413c5580
 *   0x1415a2b3e __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420302c8 g_1420302c8 stored
 * interface:
 *   signature: void sub_1415a2a20(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415a2a20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2a20_3) == 76, "");

struct s_1415a2a20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2a20_2) == 96, "");

struct s_1415a2a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a2a20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2a20_0) == 48, "");

struct s_1415a2a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2a20_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a42c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a2a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2a20_33) == 76, "");

struct s_1415a2a20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2a20_34) == 28, "");

// 0x1415a2a20 sub_1415a2a20 (307 bytes)
// likely: that there is no result (heuristic)
void sub_1415a2a20(struct s_1415a2a20_0 *a1, uint64_t a2, struct s_1415a2a20_2 *a3, struct s_1415a2a20_3 *a4)
{
    struct s_1413a42c0_0 *v1;
    double v2, v3, v4, v5;
    struct s_141613380_2 *v6, *v9;
    struct s_1415a2a20_32 *v7;
    uint64_t v8;
    struct s_1415a2a20_34 *v10;
    uint32_t v11;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[8];

    if (a3 != NULL && a4 != NULL) {
        local_30 = (uint64_t)a4;
        local_38 = (uint64_t)&g_1420302c8;
        v1 = (struct s_1413a42c0_0 *)sub_14159c5b0(a1, a1);
        if (v1 != NULL) {
            v2 = a3->f0x50_f64;
            v3 = a3->f0x58_f64;
            v4 = v2 + a3->f0x48_f64;
            local_28 = f64_to_i32_trunc(v2);
            v5 = v3 + a3->f0x40_f64;
            local_24 = f64_to_i32_trunc(v3);
            *(uint32_u *)local_20 = f64_to_i32_trunc(v4);
            *(uint32_u *)&local_20[4] = f64_to_i32_trunc(v5);
            if ((uint8_t)sub_1413a42c0(v1, &local_28, &local_38) != 0) {
                return;
            }
            if (a4->f0x48_32 >= *(uint32_u *)(local_30 + 72)) {
                return;
            }
            v6 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad30(v6, sub_141613380(&local_28, 2030, v6));
            goto L_b9;
        }
        v7 = (struct s_1415a2a20_32 *)a1->f0x28_64;
        v8 = 2015;
    } else {
        v7 = (struct s_1415a2a20_32 *)a1->f0x28_64;
        v8 = 2007;
    }
    v9 = (struct s_141613380_2 *)v7->f0x80_64;
    sub_14165ad20(v9, sub_141613380(&local_28, v8, v9));
L_b9:
    v10 = *(ptr_u *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return;
    }
    sub_1413c5580(v10);
    return;
}

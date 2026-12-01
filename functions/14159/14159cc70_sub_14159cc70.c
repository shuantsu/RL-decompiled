/* sub_14159cc70 @ 0x14159cc70
 * 471 bytes, 19 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159ccad sub_141613380
 *   0x14159ccb8 sub_14165ad20
 *   0x14159cccc sub_1413c5580
 *   0x14159cce1 sub_14159c5b0
 *   0x14159cd06 sub_141613380
 *   0x14159cd11 sub_14165ad20
 *   0x14159cd25 sub_1413c5580
 *   0x14159cd9b sub_14165d200
 *   0x14159cdce sub_141543270
 *   0x14159cdf1 sub_141640f40
 *   0x14159cdff sub_1415fea40
 *   0x14159ce25 sub_1413a2e80
 *   0x14159ce3a __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142030380 "flash.utils.ByteArray"
 * globals:
 *   0x1420302c8 g_1420302c8 stored
 * interface:
 *   signature: void sub_14159cc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159cc70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cc70_2) == 96, "");

struct s_14159cc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159cc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cc70_0) == 48, "");

struct s_14159cc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cc70_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159cc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cc70_33) == 28, "");

struct s_1413a2e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14159cc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cc70_34) == 28, "");

struct s_14159cc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cc70_35) == 36, "");

// 0x14159cc70 sub_14159cc70 (471 bytes)
// likely: that there is no result (heuristic)
void sub_14159cc70(struct s_14159cc70_0 *a1, void *a2, struct s_14159cc70_2 *a3)
{
    struct s_1413a2e80_0 *v1;
    double v2, v3, v5, v7;
    int32_t v4, v6, v8, v9;
    struct s_14159cc70_35 *v10, *v13;
    uint32_t v11, v14, v17, v20;
    uint64_t v12;
    struct s_141613380_2 *v15, *v18;
    struct s_14159cc70_34 *v16;
    struct s_14159cc70_33 *v19;
    uint8_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (a3 != NULL) {
        v1 = (struct s_1413a2e80_0 *)sub_14159c5b0(a1, a1);
        if (v1 != NULL) {
            v2 = a3->f0x50_f64;
            v3 = a3->f0x58_f64;
            v4 = f64_to_i32_trunc(v2);
            v5 = v2 + a3->f0x48_f64;
            v6 = f64_to_i32_trunc(v3);
            local_30 = v4;
            v7 = v3 + a3->f0x40_f64;
            v8 = f64_to_i32_trunc(v5);
            local_2c = v6;
            v9 = f64_to_i32_trunc(v7);
            local_28 = v8;
            local_24 = v9;
            if (v8 == v4 || v9 == v6) {
                return;
            }
            sub_14165d200(*(uint64_u *)(a1->f0x28_64 + 128), &local_58, a2, "flash.utils.ByteArray", 0, 0);
            if (local_58 != 0) {
                v10 = *(ptr_u *)a2;
                v11 = ((local_28 - local_30) * (local_24 - local_2c)) << 2;
                sub_141640f40(/*out rax*/ &v12);
                sub_1415fea40(v10, v12, v11);
                local_40 = (uint64_t)&g_1420302c8;
                local_38 = *(uint64_u *)a2;
                sub_1413a2e80(v1, &local_40, &local_30);
            } else {
                v13 = *(ptr_u *)a2;
                if (v13 == NULL) {
                    return;
                }
                if (((uint8_t)(uint64_t)v13 & 1) == 0) {
                    v14 = v13->f0x20_32;
                    if ((v14 & 0x3fffff) != 0) {
                        v13->f0x20_32 = v14 - 1;
                        sub_141543270(v13);
                    }
                    *(uint64_u *)a2 = 0;
                } else {
                    *(ptr_u *)a2 = (void *)v13 - 1;
                    *(uint64_u *)a2 = 0;
                }
            }
        } else {
            v15 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v15, sub_141613380(local_50, 2015, v15));
            v16 = (struct s_14159cc70_34 *)local_48;
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v16);
            }
        }
    } else {
        v18 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v18, sub_141613380(local_50, 2007, v18));
        v19 = (struct s_14159cc70_33 *)local_48;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
    }
    return;
}

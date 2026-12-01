/* sub_14159d180 @ 0x14159d180
 * 505 bytes, 21 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159d1c0 sub_141613380
 *   0x14159d1cb sub_14165ad20
 *   0x14159d1df sub_1413c5580
 *   0x14159d1f4 sub_14159c5b0
 *   0x14159d219 sub_141613380
 *   0x14159d224 sub_14165ad20
 *   0x14159d238 sub_1413c5580
 *   0x14159d2b8 sub_14165d200
 *   0x14159d2f0 sub_141543270
 *   0x14159d313 sub_141640f40
 *   0x14159d321 sub_141683740
 *   0x14159d34c sub_1413a2e80
 *   0x14159d369 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142030398 "Vector.<uint>"
 * globals:
 *   0x1420302e8 g_1420302e8 stored
 * interface:
 *   signature: void sub_14159d180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159d180_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d180_2) == 96, "");

struct s_14159d180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159d180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d180_0) == 48, "");

struct s_14159d180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d180_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159d180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d180_33) == 28, "");

struct s_1413a2e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14159d180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d180_34) == 28, "");

struct s_14159d180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d180_35) == 36, "");

// 0x14159d180 sub_14159d180 (505 bytes)
// likely: that there is no result (heuristic)
void sub_14159d180(struct s_14159d180_0 *a1, void *a2, struct s_14159d180_2 *a3)
{
    struct s_1413a2e80_0 *v1;
    double v2, v3, v5, v7;
    int32_t v4, v6, v8, v9;
    struct s_14159d180_35 *v10, *v13;
    uint32_t v11, v14, v17, v20;
    uint64_t v12;
    struct s_141613380_2 *v15, *v18;
    struct s_14159d180_34 *v16;
    struct s_14159d180_33 *v19;
    uint8_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 != NULL) {
        v1 = (struct s_1413a2e80_0 *)sub_14159c5b0(a1, a1);
        if (v1 != NULL) {
            v2 = a3->f0x50_f64;
            v3 = a3->f0x58_f64;
            v4 = f64_to_i32_trunc(v2);
            v5 = v2 + a3->f0x48_f64;
            v6 = f64_to_i32_trunc(v3);
            local_48 = v4;
            v7 = v3 + a3->f0x40_f64;
            v8 = f64_to_i32_trunc(v5);
            local_44 = v6;
            v9 = f64_to_i32_trunc(v7);
            local_40 = v8;
            local_3c = v9;
            if (v8 == v4 || v9 == v6) {
                return;
            }
            sub_14165d200(*(uint64_u *)(a1->f0x28_64 + 128), &local_78, a2, "Vector.<uint>", 0, 0);
            if (local_78 != 0) {
                v10 = *(ptr_u *)a2;
                v11 = ((local_40 - local_48) * (local_3c - local_44)) << 2;
                sub_141640f40(/*out rax*/ &v12);
                sub_141683740(v10, v12, v11);
                local_58 = 0;
                local_60 = (uint64_t)&g_1420302e8;
                local_50 = *(uint64_u *)a2;
                sub_1413a2e80(v1, &local_60, &local_48);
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
            sub_14165ad20(v15, sub_141613380(local_70, 2015, v15));
            v16 = (struct s_14159d180_34 *)local_68;
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v16);
            }
        }
    } else {
        v18 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v18, sub_141613380(local_70, 2007, v18));
        v19 = (struct s_14159d180_33 *)local_68;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
    }
    return;
}

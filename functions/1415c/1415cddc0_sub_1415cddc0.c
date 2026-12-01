/* sub_1415cddc0 @ 0x1415cddc0
 * 575 bytes, 19 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cde08 sub_141613380
 *   0x1415cde13 sub_14165b0e0
 *   0x1415cde27 sub_1413c5580
 *   0x1415cde36 sub_1415ce000
 *   0x1415cdeac sub_14165d200
 *   0x1415cdede sub_141650600
 *   0x1415cdee5 sub_141650390
 *   0x1415cdfa0 sub_14165d200
 *   0x1415cdfcf sub_141650600
 *   0x1415cdfd6 sub_141650390
 *   0x1415cdfe7 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030368 "flash.geom.Rectangle"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cddc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415cddc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415cddc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cddc0_2) == 96, "");

struct s_1415cddc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cddc0_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cddc0_0) == 96, "");

struct s_1415cddc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cddc0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cddc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cddc0_33) == 28, "");

// 0x1415cddc0 sub_1415cddc0 (575 bytes)
// likely: that there is no result (heuristic)
void sub_1415cddc0(struct s_1415cddc0_0 *a1, void *a2, struct s_1415cddc0_2 *a3)
{
    double v1, v2, v3, v5, v6, v7, v8;
    struct s_1415cddc0_32 *v4, *v12;
    uint64_t v9, v10, v13, v14;
    uint32_t v11, v15, v18;
    struct s_141613380_2 *v16;
    struct s_1415cddc0_33 *v17;
    uint8_t local_188[48];
    uint8_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    if (a3 != NULL) {
        sub_1415ce000(a1, &local_158, a3);
        if (local_158 != 0) {
            v1 = a1->f0x50_f64;
            v2 = a1->f0x58_f64;
            v3 = f64_max_x86(v1, a3->f0x50_f64);
            v4 = (struct s_1415cddc0_32 *)a1->f0x28_64;
            v5 = f64_max_x86(v2, a3->f0x58_f64);
            v6 = v2 + a1->f0x40_f64;
            v7 = f64_min_x86(a3->f0x50_f64 + a3->f0x48_f64, v1 + a1->f0x48_f64);
            v8 = a3->f0x58_f64 + a3->f0x40_f64;
            local_b0 = 0;
            local_90 = 0;
            local_70 = 0;
            local_50 = 0;
            local_a8 = as_u64(v3);
            local_88 = as_u64(v5);
            local_b8 = 4;
            local_98 = 4;
            local_68 = as_u64(v7 - v3);
            local_78 = 4;
            local_58 = 4;
            local_48 = as_u64(f64_min_x86(v8, v6) - v5);
            sub_14165d200(v4->f0x80_64, &local_158, a2, "flash.geom.Rectangle", 4, &local_b8);
            v9 = (uint64_t)&local_38;
            v10 = 4;
            for (;;) {
                v9 = v9 - 32;
                v11 = *(uint32_u *)v9;
                if ((uint8_t)(v11 & 0x1f) < 10) goto continue_b16;
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    sub_141650390(v9);
                } else {
                    sub_141650600(v9);
                }
            continue_b16:
                if (v10 == 1) {
                    __security_check_cookie(local_38 ^ (uint64_t)local_188) /* likely */;
                    return;
                }
                v10 = v10 - 1;
            }
        }
        v12 = (struct s_1415cddc0_32 *)a1->f0x28_64;
        local_130 = 0;
        local_110 = 0;
        local_f0 = 0;
        local_d0 = 0;
        local_128 = 0;
        local_108 = 0;
        local_e8 = 0;
        local_c8 = 0;
        local_138 = 4;
        local_118 = 4;
        local_f8 = 4;
        local_d8 = 4;
        sub_14165d200(v12->f0x80_64, &local_158, a2, "flash.geom.Rectangle", 4, &local_138);
        v13 = (uint64_t)&local_b8;
        v14 = 4;
        do {
            v13 = v13 - 32;
            v15 = *(uint32_u *)v13;
            if ((uint8_t)(v15 & 0x1f) < 10) goto continue_b9;
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(v13);
            } else {
                sub_141650600(v13);
            }
        continue_b9:
            v14 = v14 - 1;
        } while (v14 != 0);
    } else {
        v16 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v16, sub_141613380(local_150, 1009, v16));
        v17 = (struct s_1415cddc0_33 *)local_148;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
    }
    __security_check_cookie(local_38 ^ (uint64_t)local_188) /* likely */;
    return;
}

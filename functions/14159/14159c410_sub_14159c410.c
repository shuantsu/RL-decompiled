/* sub_14159c410 @ 0x14159c410
 * 410 bytes, 17 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159c440 sub_14159c5b0
 *   0x14159c465 sub_141613380
 *   0x14159c470 sub_14165ad20
 *   0x14159c484 sub_1413c5580
 *   0x14159c4a0 sub_1413a2cd0
 *   0x14159c51c sub_14165d200
 *   0x14159c54e sub_141650600
 *   0x14159c555 sub_141650390
 *   0x14159c57f sub_141650600
 *   0x14159c586 sub_141650390
 *   0x14159c597 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030368 "flash.geom.Rectangle"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_14159c410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159c410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159c410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c410_0) == 48, "");

struct s_1413a2cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c410_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c410_33) == 28, "");

// 0x14159c410 sub_14159c410 (410 bytes)
// likely: that there is no result (heuristic)
void sub_14159c410(struct s_14159c410_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1413a2cd0_0 *v1;
    uint32_t v2, v3, v4, v6, v9, v12, v15;
    struct s_14159c410_32 *v5;
    uint64_t v7, v8, v10, v11;
    struct s_141613380_2 *v13;
    struct s_14159c410_33 *v14;
    uint8_t local_118[48];
    uint8_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    v1 = (struct s_1413a2cd0_0 *)sub_14159c5b0(a1, a1);
    if (v1 != NULL) {
        sub_1413a2cd0(v1, &local_d0, a3, a4, a5);
        v2 = local_d0;
        v3 = local_cc;
        v4 = local_c8 - v2;
        local_a8 = v2;
        v5 = (struct s_14159c410_32 *)a1->f0x28_64;
        local_68 = v4;
        v6 = local_c4 - v3;
        local_b0 = 0;
        local_48 = v6;
        local_90 = 0;
        local_88 = v3;
        local_70 = 0;
        local_50 = 0;
        local_b8 = 2;
        local_98 = 2;
        local_78 = 2;
        local_58 = 2;
        sub_14165d200(v5->f0x80_64, &local_e8, a2, "flash.geom.Rectangle", 4, &local_b8);
        if (local_e8 != 0) {
            v7 = (uint64_t)&local_38;
            v8 = 4;
            for (;;) {
                v7 = v7 - 32;
                v9 = *(uint32_u *)v7;
                if ((uint8_t)(v9 & 0x1f) < 10) goto continue_b15;
                if (((uint8_t)(v9 >> 9) & 1) == 0) {
                    sub_141650390(v7);
                } else {
                    sub_141650600(v7);
                }
            continue_b15:
                if (v8 == 1) {
                    __security_check_cookie(local_38 ^ (uint64_t)local_118) /* likely */;
                    return;
                }
                v8 = v8 - 1;
            }
        }
        v10 = (uint64_t)&local_38;
        v11 = 4;
        do {
            v10 = v10 - 32;
            v12 = *(uint32_u *)v10;
            if ((uint8_t)(v12 & 0x1f) < 10) goto continue_b9;
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(v10);
            } else {
                sub_141650600(v10);
            }
        continue_b9:
            v11 = v11 - 1;
        } while (v11 != 0);
    } else {
        v13 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v13, sub_141613380(local_e0, 2015, v13));
        v14 = (struct s_14159c410_33 *)local_d8;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
    }
    __security_check_cookie(local_38 ^ (uint64_t)local_118) /* likely */;
    return;
}

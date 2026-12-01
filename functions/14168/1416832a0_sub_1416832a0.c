/* sub_1416832a0 @ 0x1416832a0
 * 425 bytes, 16 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416832e0 sub_141613380
 *   0x1416832eb sub_14165b0c0
 *   0x1416832fb sub_1413c5580
 *   0x14168331d sub_14163b4d0
 *   0x141683328 sub_1416459f0
 *   0x141683352 sub_141680600
 *   0x141683427 sub_141613380
 *   0x141683432 sub_14165b0e0
 *   0x141683442 sub_1413c5580
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416832a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416459f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416832a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416832a0_0) == 32, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416832a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416832a0_32) == 28, "");

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416832a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416832a0_33) == 28, "");

// 0x1416832a0 sub_1416832a0 (425 bytes)
// likely: that there is no result (heuristic)
void sub_1416832a0(struct s_1416832a0_0 *a1, uint32_t a2, void *a3, struct s_1416459f0_0 *a4)
{
    struct s_141613380_2 *v1, *v6;
    struct s_1416832a0_32 *v2;
    uint32_t v3, v4, v8, v9, v10, v11;
    struct s_1416459f0_1 *v5;
    struct s_1416832a0_33 *v7;
    void *v12, *v16;
    uint64_t v13, v14, v15, v17, v18;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_28, 1126, v1));
        v2 = (struct s_1416832a0_32 *)local_20;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    if (a2 != 0) {
        v4 = 0;
        do {
            v5 = (struct s_1416459f0_1 *)sub_14163b4d0(a1->f0x10_64, a3 + ((uint64_t)v4 << 5));
            if ((uint8_t)sub_1416459f0(a4, v5) != 0) goto continue_141683335;
            v6 = (struct s_141613380_2 *)a1->f0x10_64;
            sub_14165b0e0(v6, sub_141613380(local_28, 1034, v6));
            v7 = (struct s_1416832a0_33 *)local_20;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) {
                return;
            }
            sub_1413c5580(v7);
            return;
        continue_141683335:
            v9 = v4 + 1;
            v4 = v9;
        } while (v4 < a2);
    }
    *(uint64_u *)shadow_0 = 0;
    sub_141680600((void *)a1 + 24, 0, a2, shadow_0);
    if (a2 < 4) {
        v10 = 0;
    } else {
        v11 = ((a2 - 4) >> 2) + 1;
        v12 = a3 + 48;
        v13 = 0;
        v14 = v11;
        do {
            v13 = v13 + 32;
            *(uint64_u *)(v13 + a1->f0x18_64 - 32) = *(uint64_u *)(v12 - 32);
            *(uint64_u *)(v13 + a1->f0x18_64 - 24) = *(uint64_u *)v12;
            *(uint64_u *)(v13 + a1->f0x18_64 - 16) = *(uint64_u *)(v12 + 32);
            *(uint64_u *)(v13 + a1->f0x18_64 - 8) = *(uint64_u *)(v12 + 64);
            v12 = v12 + 128;
            v14 = v14 - 1;
        } while (v14 != 0);
        v10 = v11 << 2;
    }
    if (v10 < a2) {
        v15 = v10;
        v16 = a3 + 16 + (v15 << 5);
        v17 = v15 << 3;
        v18 = a2 - v10;
        do {
            v17 = v17 + 8;
            *(uint64_u *)(v17 + a1->f0x18_64 - 8) = *(uint64_u *)v16;
            v16 = v16 + 32;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    return;
}

/* sub_1412122a0 @ 0x1412122a0
 * 442 bytes, 44 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412122b5 __chkstk
 *   0x1412122e7 sub_1405e2a20
 *   0x1412122f2 sub_14120e510
 *   0x14121232c sub_1411ec790
 *   0x141212347 (indirect)
 *   0x14121237c sub_1411ec790
 *   0x141212397 (indirect)
 *   0x1412123a5 sub_1405b0510
 *   0x1412123b0 sub_14120e510
 *   0x1412123e1 sub_1411ec790
 *   0x141212417 sub_1411ec790
 *   0x141212435 (indirect)
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412122a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1412122a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1412122a0_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412122a0_0) == 192, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1412122a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412122a0_32) == 24, "");

struct s_14120e510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412122a0 sub_1412122a0 (442 bytes)
// likely: the result (heuristic)
uint64_t sub_1412122a0(struct s_1412122a0_0 *a1, struct s_1405b0510_0 *a2, int32_t a3)
{
    struct s_1412122a0_32 *v1;
    int64_t v2, v6, v9;
    uint32_t v3;
    void *v4;
    int32_t v5;
    struct s_1405b0510_0 *v7, *v10;
    uint64_t v8, v11;

    __chkstk();
    v1 = (struct s_1412122a0_32 *)a1->f0x20_64;
    v2 = (uint32_t)a3;
    v3 = v1->f0x14_32;
    if (((uint8_t)v3 & 2) == 0) {
        if ((v3 >> 21) & 1) {
            return 1;
        }
        v4 = NULL;
    } else {
        v4 = (void *)v1 + 8;
    }
    v5 = (uint32_t)sub_14120e510(sub_1405e2a20(a2), v4);
    if (v5 >= 0 && a3 < 0) {
        return 0;
    }
    if (v5 == 0) {
        if (a3 > -1) {
            a1->f0xac_32 = a3;
            v6 = v2;
        } else {
            v6 = a1->f0xac_32;
        }
        if (a2 == NULL) {
            v7 = (struct s_1405b0510_0 *)sub_1411ec790(a1->f0x98_64, v6);
        } else {
            v7 = a2;
        }
        a1->f0xb8_64 = (uint64_t)v7;
        a1->f0xb0_32 = 13;
        v8 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
        if ((uint32_t)v8 == 0) {
            return v8;
        }
    } else if (v5 >= 1) {
        if (a3 > -1) {
            a1->f0xac_32 = a3;
            v9 = v2;
        } else {
            v9 = a1->f0xac_32;
        }
        if (a2 == NULL) {
            v10 = (struct s_1405b0510_0 *)sub_1411ec790(a1->f0x98_64, v9);
        } else {
            v10 = a2;
        }
        a1->f0xb8_64 = (uint64_t)v10;
        a1->f0xb0_32 = 9;
        if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
            return 0;
        }
    }
    v11 = sub_14120e510(sub_1405b0510(a2), v4);
    if ((int32_t)v11 <= 0) {
        if (a3 < 0) {
            return 0;
        }
        if ((uint32_t)v11 == 0) {
            if (a3 > -1) {
                a1->f0xac_32 = a3;
            } else {
                v2 = a1->f0xac_32;
            }
            if (a2 == NULL) {
                a2 = (struct s_1405b0510_0 *)sub_1411ec790(a1->f0x98_64, (uint32_t)v2);
            }
            a1->f0xb0_32 = 14;
            goto L_b39;
        }
    }
    if (!((v11 >> 31) & 1)) {
        return 1;
    }
    if (a3 > -1) {
        a1->f0xac_32 = a3;
    } else {
        v2 = a1->f0xac_32;
    }
    if (a2 == NULL) {
        a2 = (struct s_1405b0510_0 *)sub_1411ec790(a1->f0x98_64, (uint32_t)v2);
    }
    a1->f0xb0_32 = 10;
L_b39:
    a1->f0xb8_64 = (uint64_t)a2;
    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ != 0) {
        return 1;
    }
    return 0;
}

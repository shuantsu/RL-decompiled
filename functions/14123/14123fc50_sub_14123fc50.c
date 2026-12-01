/* sub_14123fc50 @ 0x14123fc50
 * source (likely, from 2 reporter calls): crypto\x509\v3_asid.c:90
 * 441 bytes, 18 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123fc69 __chkstk
 *   0x14123fc96 sub_1412082d0
 *   0x14123fcb5 sub_1411ec540
 *   0x14123fcd7 sub_1411ec790
 *   0x14123fcfb sub_1411eb470
 *   0x14123fd25 sub_1412082d0
 *   0x14123fd3a sub_1411e1720
 *   0x14123fd49 sub_1411eb470
 *   0x14123fd63 sub_1412082d0
 *   0x14123fd76 sub_1411eb470
 *   0x14123fd9c sub_1412082d0
 *   0x14123fdb1 sub_1411e1720
 *   0x14123fdbd sub_1411ec540
 *   0x14123fde6 sub_1412082d0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f873d0 "%*s%s:\n"
 *   0x141f88d90 "%*sinherit\n"
 *   0x141f88d9c "%*s%s\n"
 *   0x141f88da8 "crypto\\x509\\v3_asid.c"
 *   0x141f88dc0 "%*s%s-"
 *   0x141f88dc8 "%s\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14123fc50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14123fc50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fc50_1) == 16, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14123fc50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123fc50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fc50_32) == 16, "");

struct s_14123fc50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243b90_0 * */
    uint64_t f0x8_64; /* struct s_141243b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fc50_33) == 16, "");

struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14123fc50 sub_14123fc50 (441 bytes)
// likely: the result (heuristic)
int32_t sub_14123fc50(struct s_1411e3820_0 *a1, struct s_14123fc50_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6, v7, v8;
    struct s_14123fc50_32 *v4;
    int32_t v9;

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    sub_1412082d0(a1, "%*s%s:\n", a3, &g_141d8c2b8, a4) /* likely */;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        if (v1 != 1) {
            return 0;
        }
        if ((int32_t)sub_1411ec540(a2->f0x8_64) < 1) {
            return 1;
        }
        v2 = (uint32_t)a3 + 2;
        v3 = 0;
        for (;;) {
            v4 = (struct s_14123fc50_32 *)sub_1411ec790(a2->f0x8_64, v3);
            v5 = v4->f0x0_32;
            if (v5 == 0) {
                v6 = sub_1411eb470(0, v4->f0x8_64);
                if (v6 == 0) {
                    return 0;
                }
                sub_1412082d0(a1, "%*s%s\n", v2, &g_141d8c2b8, v6) /* likely */;
            } else {
                if (v5 != 1) {
                    return 0;
                }
                v7 = sub_1411eb470(0, *(uint64_u *)v4->f0x8_64);
                if (v7 == 0) {
                    return 0;
                }
                sub_1412082d0(a1, "%*s%s-", v2, &g_141d8c2b8, v7) /* likely */;
                sub_1411e1720();
                v8 = sub_1411eb470(0, *(uint64_u *)(v4->f0x8_64 + 8));
                if (v8 == 0) {
                    return 0;
                }
                sub_1412082d0(a1, "%s\n", v8) /* likely */;
            }
            sub_1411e1720();
            v9 = v3 + 1;
            if (v9 < (int32_t)sub_1411ec540(a2->f0x8_64)) {
                v3 = v9;
            } else {
                break;
            }
        }
        return 1;
    }
    sub_1412082d0(a1, "%*sinherit\n", (uint32_t)a3 + 2, &g_141d8c2b8) /* likely */;
    return 1;
}

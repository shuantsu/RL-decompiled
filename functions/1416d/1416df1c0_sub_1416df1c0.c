/* sub_1416df1c0 @ 0x1416df1c0
 * 247 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df1ec sub_1416f9160
 *   0x1416df20b sub_1416f9040
 *   0x1416df26c sub_1416e8fe0
 *   0x1416df27f sub_1416decd0
 *   0x1416df2a0 sub_1416e9c60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205ffd8 "proxy"
 *   0x14205ffe0 "host"
 *   0x14205ffe8 "Could not resolve %s: %s"
 * interface:
 *   signature: i32@rax sub_1416df1c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416df1c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[1002];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[869];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[8];
    uint64_t f0x768_64;
    uint8_t _pad_0x770[8];
    uint64_t f0x778_64; /* struct s_1416df1c0_32 * */
    uint8_t f0x780_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df1c0_0) == 1921, "");

struct s_1416df1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1416f8a20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df1c0_32) == 96, "");

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416df1c0 sub_1416df1c0 (247 bytes)
// likely: the result (heuristic)
int32_t sub_1416df1c0(struct s_1416df1c0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1416df1c0_32 *v2;
    uint64_t v3;
    uint8_t v4;

    if ((uint32_t)sub_1416f9160(a1->f0x778_64) == 0 || a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1416df1c0_32 *)a1->f0x778_64;
        v3 = sub_1416f9040(a1, v2->f0x50_32, v2->f0x58_64);
        v2->f0x58_64 = 0;
        v1 = v3;
    }
    a1->f0x780_8 = 1;
    if (a2 != NULL) {
        *(uint64_u *)a2 = a1->f0x768_64;
    }
    if (a1->f0x768_64 == 0) {
        if (a3 != 0) {
            v4 = a1->f0x3f2_8;
            sub_1416e8fe0(a1->f0x0_64, "Could not resolve %s: %s", v4 == 0 ? (uint64_t)"host" : (uint64_t)"proxy", a1->f0x758_64) /* likely */;
            v1 = (int32_t)-(int32_t)(v4 != 0) + 6;
        }
    }
    sub_1416decd0((void *)a1 + 1880);
    if (a1->f0x768_64 == 0 && a3 != 0) {
        sub_1416e9c60(a1, 1);
    }
    return v1;
}

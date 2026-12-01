/* sub_141702b20 @ 0x141702b20
 * 339 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141702b5c memset (import)
 *   0x141702b77 sub_1416d7750
 *   0x141702bc6 sub_1417038a0
 *   0x141702c16 sub_1417038a0
 *   0x141702c2e sub_1416d77b0
 *   0x141702c45 sub_1416e4340
 *   0x141702c51 sub_1416e4340
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420673b8 "Content-Type: application/dns-message"
 * interface:
 *   signature: i32@rax sub_141702b20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_141702b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141702b20_32 * */
    uint8_t _pad_0x8[1080];
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702b20_0) == 1092, "");

struct s_141702b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[272];
    uint64_t f0x1e8_64; /* struct s_1416d77b0_0 * */
    uint8_t _pad_0x1f0[1104];
    uint32_t f0x640_32;
    uint8_t _pad_0x644[4];
    uint64_t f0x648_64; /* pointer */
    uint32_t f0x650_32;
    uint8_t _pad_0x654[1876];
    uint64_t f0xda8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702b20_32) == 3504, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141702b20 sub_141702b20 (339 bytes)
// likely: the result (heuristic)
int32_t sub_141702b20(struct s_141702b20_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_141702b20_32 *v1;
    uint64_t v2;

    v1 = (struct s_141702b20_32 *)a1->f0x0_64;
    *(uint32_u *)a4 = 1;
    memset((void *)v1 + 488, 0, 1136) /* likely */;
    v1->f0x648_64 = (uint64_t)a2;
    v1->f0x650_32 = a3;
    v2 = sub_1416d7750(0, "Content-Type: application/dns-message") /* likely */;
    v1->f0x1e8_64 = v2;
    if (v2 != 0) {
        if (a1->f0x440_32 != 2) {
            if ((uint32_t)sub_1417038a0(v1, (void *)v1 + 496, 1, a2, v1->f0xda8_64, v1->f0xd0_64, v2) != 0) goto L_b7;
            v1->f0x640_32 = v1->f0x640_32 + 1;
        }
        if (a1->f0x440_32 == 1) {
            return 0;
        }
        if ((uint32_t)sub_1417038a0(v1, (void *)v1 + 1048, 28, a2, v1->f0xda8_64, v1->f0xd0_64, v1->f0x1e8_64) == 0) {
            v1->f0x640_32 = v1->f0x640_32 + 1;
            return 0;
        }
    }
L_b7:
    sub_1416d77b0(v1->f0x1e8_64);
    v1->f0x1e8_64 = 0;
    sub_1416e4340((void *)v1 + 496);
    sub_1416e4340((void *)v1 + 1048);
    return 0;
}

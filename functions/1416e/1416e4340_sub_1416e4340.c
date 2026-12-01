/* sub_1416e4340 @ 0x1416e4340
 * 526 bytes, 14 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4368 sub_1416d9d30
 *   0x1416e437c sub_1416da6f0
 *   0x1416e438d sub_1416da420
 *   0x1416e43a2 sub_1416ef340
 *   0x1416e43bd (indirect)
 *   0x1416e43c6 sub_1416e4710
 *   0x1416e43ce sub_1416e2d80
 *   0x1416e43da (indirect)
 *   0x1416e43ee (indirect)
 *   0x1416e43fe sub_1416e30f0
 *   0x1416e440a (indirect)
 *   0x1416e4427 (indirect)
 *   0x1416e4445 sub_1416e8270
 *   0x1416e4451 (indirect)
 *   0x1416e4465 (indirect)
 *   0x1416e4479 (indirect)
 *   0x1416e448b sub_1416ddc90
 *   0x1416e4493 sub_1416eb6a0
 *   0x1416e449f (indirect)
 *   0x1416e44b3 (indirect)
 *   0x1416e44c7 sub_1416dc150
 *   0x1416e44e7 sub_1416ec6e0
 *   0x1416e450a sub_1416ec720
 *   0x1416e4516 (indirect)
 *   0x1416e4523 (indirect)
 *   0x1416e4530 sub_1416d77b0
 *   0x1416e4538 sub_1416e4770
 *   0x1416e4540 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e4340(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e4340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* struct s_1416e4340_33 * */
    uint8_t _pad_0xe8[224];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[24];
    uint64_t f0x1e8_64; /* struct s_1416d77b0_0 * */
    uint8_t _pad_0x1f0[536];
    uint64_t f0x408_64;
    uint8_t _pad_0x410[544];
    uint64_t f0x630_64;
    uint8_t _pad_0x638[2192];
    uint64_t f0xec8_64;
    uint8_t _pad_0xed0[17];
    uint8_t f0xee1_8;
    uint8_t _pad_0xee2[438];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[8];
    uint64_t f0x10a8_64;
    uint64_t f0x10b0_64;
    uint8_t _pad_0x10b8[8];
    uint64_t f0x10c0_64;
    uint8_t _pad_0x10c8[96];
    uint64_t f0x1128_64;
    uint8_t _pad_0x1130[120];
    uint64_t f0x11a8_64;
    uint8_t _pad_0x11b0[696];
    uint64_t f0x1468_64;
    uint8_t _pad_0x1470[174];
    uint8_t f0x151e_8;
    uint8_t _pad_0x151f[65];
    uint64_t f0x1560_64;
    uint64_t f0x1568_64;
    uint8_t _pad_0x1570[168];
    uint32_t f0x1618_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4340_32) == 5660, "");

struct s_1416e4340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4340_33) == 8, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e4340 sub_1416e4340 (526 bytes)
// likely: the result (heuristic)
int32_t sub_1416e4340(void *a1)
{
    struct s_1416e4340_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)a1 = 0;
    sub_1416d9d30(v1);
    v2 = v1->f0xd0_64;
    if (v2 != 0) {
        sub_1416da6f0(v2, v1) /* likely */;
    }
    v3 = v1->f0xd8_64;
    if (v3 != 0) {
        sub_1416da420(v3) /* likely */;
        v1->f0xd8_64 = 0;
    }
    sub_1416ef340((void *)v1 + 4600, 0) /* likely */;
    v1->f0x1618_32 = 0;
    if (v1->f0x151e_8 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x1468_64) /* likely */;
    }
    sub_1416e4710(v1) /* likely */;
    sub_1416e2d80(v1);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x10c0_64) /* likely */;
    v4 = v1->f0x1128_64;
    v1->f0x10c0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    v1->f0x1128_64 = 0;
    sub_1416e30f0(v1);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x1c8_64) /* likely */;
    v1->f0x1c8_64 = 0;
    if (v1->f0xee1_8 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0xec8_64) /* likely */;
        v1->f0xec8_64 = 0;
        v1->f0xee1_8 = 0;
    }
    v1->f0xec8_64 = 0;
    sub_1416e8270(v1);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x10a8_64) /* likely */;
    v5 = v1->f0x1098_64;
    v1->f0x10a8_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
    v6 = v1->f0x10b0_64;
    v1->f0x1098_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
    v1->f0x10b0_64 = 0;
    sub_1416ddc90(v1, 1);
    sub_1416eb6a0(v1);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x1560_64) /* likely */;
    v7 = v1->f0x1568_64;
    v1->f0x1560_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
    v8 = v1->f0x11a8_64;
    v1->f0x1568_64 = 0;
    sub_1416dc150(v8) /* likely */;
    if (v1->f0xe0_64 != 0) {
        sub_1416ec6e0(v1, 1);
        *(uint32_u *)(v1->f0xe0_64 + 4) = *(uint32_u *)(v1->f0xe0_64 + 4) - 1;
        sub_1416ec720(v1, 1);
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x408_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x630_64) /* likely */;
    sub_1416d77b0(v1->f0x1e8_64);
    sub_1416e4770(v1);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return 0;
}

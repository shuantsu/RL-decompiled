/* sub_140fd9490 @ 0x140fd9490
 * 360 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd94cd QueryPerformanceCounter (import)
 *   0x140fd94da sub_14102db20
 *   0x140fd94df sub_140fd5580
 *   0x140fd94e4 sub_140ff5f60
 *   0x140fd94f8 sub_140fd1990
 *   0x140fd950f sub_140fd8a70
 *   0x140fd9523 sub_140fa1d30
 *   0x140fd9530 sub_140fd6fe0
 *   0x140fd953c sub_140fa1d30
 *   0x140fd9585 sub_140fa2520
 *   0x140fd95de sub_140fa1b60
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a4d0 "CAkLEngine::SoftwarePerformEpilogue"
 * globals:
 *   0x141f1a5b8 g_141f1a5b8 stored
 *   0x14238fcd0 g_14238fcd0 read 1
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517bf0 g_142517bf0 read 8
 *   0x1425184c8 g_1425184c8 read 4
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i64@rax sub_140fd9490(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd9490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9490_32) == 12, "");

struct s_140fd9490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd9490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9490_33) == 32, "");

struct s_140fa1d30_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1a5b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

// 0x140fd9490 sub_140fd9490 (360 bytes)
// likely: the result (heuristic)
struct s_140fa1b60_0 *sub_140fd9490(struct s_140fa1b60_0 *a1)
{
    uint8_t v1;
    struct s_140fd9490_32 *v2;
    struct s_140fd9490_33 *v3;
    struct class_141f1a5b8 *v4;
    uint64_t v5;
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1425184c8 != 2) {
        v1 = 1;
    } else if (*(uint8_t *)&g_14238fcd0 != 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = *(ptr_u *)&g_142517bf0;
    if (v2->f0x8_32 != 0) {
        QueryPerformanceCounter((void *)v2 + 72) /* likely */;
    }
    sub_14102db20(*(uint16_u *)&g_14238fe7c);
    sub_140fd5580();
    sub_140ff5f60();
    v3 = *(ptr_u *)&g_142518500;
    while (v3 != NULL) {
        sub_140fd1990(v3);
        v3 = (struct s_140fd9490_33 *)v3->f0x18_64;
    }
    sub_140fd8a70(local_38, v1);
    if (v1 == 0) {
        sub_140fa1d30(local_28, local_38);
    } else {
        sub_140fd6fe0(local_28, sub_140fa1d30(local_18, local_38));
    }
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_1, shadow_0, 16, 8, "CAkLEngine::SoftwarePerformEpilogue", 0, 1);
    v4 = (struct class_141f1a5b8 *)shadow_1;
    if (v4 != NULL) {
        v4->vt = (void *)&g_141f1a5b8;
        v4->f0x8_8 = *(uint8_t *)shadow_0;
    }
    v5 = local_20;
    shadow_1 = *(uint64_u *)shadow_0;
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(a1, &shadow_1, 1, v5);
    return a1;
}

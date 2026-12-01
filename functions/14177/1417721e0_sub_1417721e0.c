/* sub_1417721e0 @ 0x1417721e0
 * 233 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb9e0
 * calls:
 *   0x1417721f7 sub_141747170
 *   0x14177220b (indirect)
 *   0x14177221b sub_14179e720
 *   0x14177226f sub_14179e750
 *   0x141772284 sub_14179e740
 *   0x14177228a sub_141747170
 *   0x141772298 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417721e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420730a8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14179e750_0; /* likely: accessed elsewhere (types.h) */

struct s_1417721e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[120];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417721e0_32) == 152, "");

// 0x1417721e0 sub_1417721e0 (233 bytes)
// likely: the result (heuristic)
int8_t sub_1417721e0(struct class_1420730a8 *a1)
{
    void *v1, *v7;
    struct s_14179e750_0 *v2, *v3, *v6;
    struct s_1417721e0_32 *v4, *v5;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (void *)sub_141747170();
    v2 = (struct s_14179e750_0 *)VCALL(v1, 0)(v1, 32, 4) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14179e750_0 *)sub_14179e720(v2);
        v2 = v3;
    }
    a1->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    v4 = (struct s_1417721e0_32 *)a1->f0x18_64;
    *(uint32_u *)local_30 = v4->f0x14_32;
    *(uint32_u *)&local_30[4] = v4->f0x8_32;
    local_28 = v4->f0xc_64;
    *(uint8_t *)local_18 = 1;
    v2 = (struct s_14179e750_0 *)sub_14179e750(v3, local_30);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v5 = (struct s_1417721e0_32 *)a1->f0x18_64;
        v5->f0x90_64 = a1->f0x20_64 + 8;
        return 1;
    }
    v6 = (struct s_14179e750_0 *)a1->f0x20_64;
    if (v6 != NULL) {
        sub_1417a2a60(v6);
        v7 = (void *)sub_141747170();
        VCALL(v7, 3)(v7, v6, /*out rax*/ &v2) /* likely */;
        a1->f0x20_64 = 0;
    }
    return 0;
}

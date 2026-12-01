/* sub_1412c6380 @ 0x1412c6380
 * 381 bytes, 16 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c638d __chkstk
 *   0x1412c63a5 sub_141226350
 *   0x1412c63e8 sub_14126f2b0
 *   0x1412c6409 sub_14126f3c0
 *   0x1412c6411 sub_14126f0e0
 *   0x1412c641c sub_14126f0e0
 *   0x1412c6438 sub_1412f7390
 *   0x1412c6457 (indirect)
 *   0x1412c6468 sub_1412f7390
 *   0x1412c6483 (indirect)
 *   0x1412c6494 sub_1412f7390
 *   0x1412c64aa (indirect)
 *   0x1412c64bb sub_1412f7390
 *   0x1412c64c7 sub_1404e7ad0
 *   0x1412c64d2 sub_14126efa0
 *   0x1412c64da sub_14126f020
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c6380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c6380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f7390_1 * */
    uint64_t f0x18_64; /* struct s_1412f7390_1 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6380_1) == 44, "");

struct s_1412c6380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_1412f7390_1 * */
    uint64_t f0x68_64; /* struct s_1412f7390_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6380_0) == 112, "");

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7390_1; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c6380 sub_1412c6380 (381 bytes)
// likely: the result (heuristic)
int32_t sub_1412c6380(struct s_1412c6380_0 *a1, struct s_1412c6380_1 *a2, struct s_14126efa0_0 *a3)
{
    void *v1;
    uint64_t v2, v3;
    struct s_14126efa0_0 *v4;
    struct s_14126f0e0_16 *v5;
    struct s_1404e7ad0_0 *v6;
    uint32_t v7;

    __chkstk();
    if ((uint32_t)sub_141226350(a1, a2) != 0) {
        return 1;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 248);
    v3 = *(uint64_u *)(v1 + 256);
    if (a2->f0x28_32 == 0) {
        return 0xffffffff;
    }
    if (a3 != NULL) {
        v4 = NULL;
    } else {
        a3 = (struct s_14126efa0_0 *)sub_14126f2b0();
        if (a3 == NULL) {
            return 0xffffffff;
        }
        v4 = a3;
    }
    sub_14126f3c0(a3);
    v5 = (struct s_14126f0e0_16 *)sub_14126f0e0(a3);
    v6 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a3);
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else if ((uint32_t)sub_1412f7390(v6, a2->f0x10_64, a1->f0x60_64) == 0) {
        v7 = 0xffffffff;
    } else if ((uint32_t)((fn_t)v2)(a1, v6, v6, a2->f0x10_64, a3) /* likely */ == 0) {
        v7 = 0xffffffff;
    } else if ((uint32_t)sub_1412f7390(v6, v6, a2->f0x18_64) == 0) {
        v7 = 0xffffffff;
    } else if ((uint32_t)((fn_t)v2)(a1, v6, v6, a2->f0x10_64, a3) /* likely */ == 0) {
        v7 = 0xffffffff;
    } else if ((uint32_t)sub_1412f7390(v6, v6, a1->f0x68_64) == 0) {
        v7 = 0xffffffff;
    } else if ((uint32_t)((fn_t)v3)(a1, v5, a2->f0x18_64, a3) /* likely */ == 0) {
        v7 = 0xffffffff;
    } else if ((uint32_t)sub_1412f7390(v6, v6, v5) == 0) {
        v7 = 0xffffffff;
    } else {
        v7 = (uint32_t)sub_1404e7ad0(v6);
    }
    sub_14126efa0(a3);
    sub_14126f020(v4);
    return v7;
}

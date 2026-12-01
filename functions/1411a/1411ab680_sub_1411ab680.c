/* sub_1411ab680 @ 0x1411ab680
 * 225 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab695 __chkstk
 *   0x1411ab6c1 sub_141215590
 *   0x1411ab6e7 sub_141215300
 *   0x1411ab71c sub_141217130
 *   0x1411ab73f sub_1411bd0a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 * interface:
 *   signature: i32@rax sub_1411ab680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ab680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411ab680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141217130_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab680_0) == 16, "");

struct s_1411ab680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab680_32) == 40, "");

struct s_1411ab680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab680_33) == 40, "");

struct s_141217130_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ab680 sub_1411ab680 (225 bytes)
// likely: the result (heuristic)
int32_t sub_1411ab680(struct s_1411ab680_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1411ab680_32 *v1;
    struct s_1411ab680_33 *v2;
    struct s_141217130_0 *v3;
    uint64_t v4;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;

    __chkstk();
    if (a1->f0x0_64 != 0) {
        v1 = (struct s_1411ab680_32 *)sub_141215590(local_88, "digest", a4, 0);
        local_58 = *(uint128_u *)v1;
        local_48 = *(uint128_u *)((void *)v1 + 16);
        local_38 = v1->f0x20_64;
        v2 = (struct s_1411ab680_33 *)sub_141215300(local_88);
        v3 = (struct s_141217130_0 *)a1->f0x0_64;
        local_30 = *(uint128_u *)v2;
        local_20 = *(uint128_u *)((void *)v2 + 16);
        local_10 = v2->f0x20_64;
        if ((uint32_t)sub_141217130(v3) != 0) {
            return 1;
        }
    }
    if (a1->f0x8_64 == 0) {
        return 0;
    }
    v4 = sub_1411bd0a0(a1, a2, a3, a4);
    return v4;
}

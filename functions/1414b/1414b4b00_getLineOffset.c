/* getLineOffset @ 0x1414b4b00
 * name: getLineOffset (registration table, likely)
 * registered (likely) as "getLineOffset" in the table at 0x142017fd0 (9 entries)
 * 229 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b4b19 (indirect)
 *   0x1414b4b34 (indirect)
 *   0x1414b4b93 sub_141532de0
 *   0x1414b4ba7 sub_141492110
 *   0x1414b4bd5 sub_14152b730
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void getLineOffset(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b4b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14152b730_0 * */
    uint64_t f0x10_64; /* struct s_1414b4b00_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b4b00_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4b00_0) == 64, "");

struct s_1414b4b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b4b00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4b00_32) == 32, "");

struct s_1414b4b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141492110_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4b00_33) == 232, "");

struct s_1414b4b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4b00_34) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141492110_0; /* likely: accessed elsewhere (types.h) */

struct s_14152b730_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b4b00 getLineOffset (229 bytes)
// likely: that there is no result (heuristic)
void getLineOffset(struct s_1414b4b00_0 *a1)
{
    struct s_1414b4b00_32 *v1, *v2;
    struct s_1414b4b00_33 *v3;
    struct s_1414b4b00_34 *v4;
    uint32_t v5;
    struct s_141532de0_0 *v6;
    uint128_t v7, v11;
    int32_t v8;
    int64_t v9;
    double v10;

    v1 = (struct s_1414b4b00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b4b00_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b4b00_33 *)v2->f0x18_64;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414b4b00_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = f64_to_i32_trunc(as_f64((uint64_t)v7));
    if (v8 >= 0) {
        v9 = sub_141492110(v3->f0xe0_64, (uint32_t)v8);
        if (v9 != -1) {
            v10 = (double)v9;
            if (v9 > -1) {
                v11 = (uint128_t)as_u64(v10);
                sub_14152b730(a1->f0x8_64, v11);
                return;
            }
            v11 = (uint128_t)as_u64(v10 + 1.8446744073709552e19);
            sub_14152b730(a1->f0x8_64, v11);
            return;
        }
    }
    v11 = 0xbff0000000000000;
    sub_14152b730(a1->f0x8_64, v11);
    return;
}

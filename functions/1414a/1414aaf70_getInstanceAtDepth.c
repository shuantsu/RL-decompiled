/* getInstanceAtDepth @ 0x1414aaf70
 * name: getInstanceAtDepth (registration table, likely)
 * registered (likely) as "getInstanceAtDepth" in the table at 0x1420177e0 (28 entries)
 * 226 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aaf89 sub_1414e77a0
 *   0x1414aafaf (indirect)
 *   0x1414ab00c sub_141532de0
 *   0x1414ab01e sub_1413d3080
 *   0x1414ab03d sub_141521f30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getInstanceAtDepth(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414aaf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aaf70_32 * */
    uint64_t f0x10_64; /* struct s_1414aaf70_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414aaf70_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aaf70_0) == 64, "");

struct s_1414aaf70_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aaf70_32) == 1, "");

struct s_1414aaf70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413d3080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aaf70_33) == 32, "");

struct s_1414aaf70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1413d3080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aaf70_34) == 232, "");

struct s_1413d3080_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aaf70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aaf70_35) == 107, "");

// 0x1414aaf70 getInstanceAtDepth (226 bytes)
// likely: that there is no result (heuristic)
void getInstanceAtDepth(struct s_1414aaf70_0 *a1)
{
    struct s_1414aaf70_32 *v1;
    struct s_1414aaf70_33 *v2;
    struct s_1413d3080_0 *v3;
    struct s_1414aaf70_34 *v4;
    uint32_t v5;
    struct s_141532de0_0 *v6;
    uint128_t v7;
    struct s_1414aaf70_35 *v8;

    v1 = (struct s_1414aaf70_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414aaf70_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (struct s_1413d3080_0 *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414aaf70_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = (struct s_1414aaf70_35 *)sub_1413d3080(v3, f64_to_i32_trunc(as_f64((uint64_t)v7)) + 0x4000);
    if (v8 != NULL) {
        sub_141521f30(a1->f0x8_64, v8->f0x6a_8 >> 7 != 0 ? (uint64_t)v8 : 0);
    }
    return;
}

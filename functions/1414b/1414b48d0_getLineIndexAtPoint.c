/* getLineIndexAtPoint @ 0x1414b48d0
 * name: getLineIndexAtPoint (registration table, likely)
 * registered (likely) as "getLineIndexAtPoint" in the table at 0x142017fd0 (9 entries)
 * 333 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b48e9 (indirect)
 *   0x1414b4909 (indirect)
 *   0x1414b496f sub_141532de0
 *   0x1414b49b7 sub_141532de0
 *   0x1414b49e1 sub_141491e60
 *   0x1414b4a08 sub_14152b730
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void getLineIndexAtPoint(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b48d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14152b730_0 * */
    uint64_t f0x10_64; /* struct s_1414b48d0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b48d0_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b48d0_0) == 64, "");

struct s_1414b48d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b48d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b48d0_32) == 32, "");

struct s_1414b48d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141491e60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b48d0_33) == 232, "");

struct s_1414b48d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b48d0_34) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141491e60_0; /* likely: accessed elsewhere (types.h) */

struct s_14152b730_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b48d0 getLineIndexAtPoint (333 bytes)
// likely: that there is no result (heuristic)
void getLineIndexAtPoint(struct s_1414b48d0_0 *a1)
{
    struct s_1414b48d0_32 *v1, *v2;
    struct s_1414b48d0_33 *v3;
    struct s_1414b48d0_34 *v4, *v7;
    uint32_t v5, v8;
    struct s_141532de0_0 *v6;
    struct s_141532de0_0 *v9;
    uint128_t v10, v13;
    uint64_t v11;
    struct s_14152b730_0 *v12;

    v1 = (struct s_1414b48d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b48d0_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b48d0_33 *)v2->f0x18_64;
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v4 = (struct s_1414b48d0_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4);
    v7 = (struct s_1414b48d0_34 *)a1->f0x30_64;
    v8 = a1->f0x3c_32 - 1;
    if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
        v9 = NULL;
    } else {
        v9 = (struct s_141532de0_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
    }
    sub_141532de0(v9, v7, /*out xmm0*/ &v10);
    v11 = sub_141491e60(v3->f0xe0_64, __noarg, (float)(as_f64((uint64_t)v10) * 20.0));
    v12 = (struct s_14152b730_0 *)a1->f0x8_64;
    if ((uint32_t)v11 == -1) {
        v13 = 0xbff0000000000000;
    } else {
        v13 = (uint128_t)as_u64((double)(int64_t)(uint64_t)(uint32_t)v11);
    }
    sub_14152b730(v12, v13);
    return;
}

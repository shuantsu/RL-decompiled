/* inflatePoint @ 0x1414b8330
 * name: inflatePoint (registration table, likely)
 * registered (likely) as "inflatePoint" in the table at 0x142017d40 (15 entries)
 * 468 bytes, 11 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b8353 (indirect)
 *   0x1414b83b9 sub_141533150
 *   0x1414b83ea sub_141522640
 *   0x1414b8404 sub_141522640
 *   0x1414b841e sub_141522640
 *   0x1414b8438 sub_141522640
 *   0x1414b8469 sub_1414fd480
 *   0x1414b847a sub_1414f3690
 *   0x1414b84d3 sub_14152c090
 * tail calls:
 *   sub_14150d4a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x142530750 g_142530750 arg
 *   0x142530770 g_142530770 arg
 *   0x142530790 g_142530790 arg
 *   0x1425307b0 g_1425307b0 arg
 * interface:
 *   signature: void inflatePoint(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b8330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b8330_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8330_0) == 64, "");

struct s_1414b8330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8330_32) == 52, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f3690_1; /* likely: accessed elsewhere (types.h) */

// 0x1414b8330 inflatePoint (468 bytes)
// likely: that there is no result (heuristic)
void inflatePoint(struct s_1414b8330_0 *a1)
{
    void *v1, *v2, *v5, *v13, *v14;
    struct s_1414b8330_32 *v3, *v8, *v10;
    uint32_t v4;
    struct s_141533150_0 *v6;
    struct s_1414f3690_1 *v7;
    double v9, v11, v12;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 17) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_1414b8330_32 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    v5 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533150_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    v7 = (struct s_1414f3690_1 *)sub_141533150(v6, v3);
    if (v7 != NULL) {
        v8 = (struct s_1414b8330_32 *)a1->f0x30_64;
        *(uint128_u *)local_28 = 0;
        *(uint128_u *)local_18 = 0;
        sub_1414fd480(v5, v8, local_28);
        sub_1414f3690(a1->f0x30_64, v7, &local_38);
        v9 = *(double_u *)local_18 + as_f64(local_38);
        v10 = (struct s_1414b8330_32 *)a1->f0x30_64;
        *(double_u *)local_28 = *(double_u *)local_28 - as_f64(local_38);
        v11 = *(double_u *)&local_28[8] - as_f64(local_30);
        *(double_u *)local_18 = v9;
        v12 = *(double_u *)&local_18[8] + as_f64(local_30);
        *(double_u *)&local_28[8] = v11;
        *(double_u *)&local_18[8] = v12;
        sub_14152c090(v5, v10, local_28);
        return;
    }
    v13 = (void *)(a1->f0x30_64 + 232);
    v14 = v5 + 32;
    sub_141522640(v14, v13, &g_142018a2c, &g_142530750) /* likely */;
    sub_141522640(v14, v13, &g_142018a48, &g_142530770) /* likely */;
    sub_141522640(v14, v13, "width", &g_142530790) /* likely */;
    sub_141522640(v14, v13, "height", &g_1425307b0) /* likely */;
    return;
}

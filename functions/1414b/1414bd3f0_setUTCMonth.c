/* setUTCMonth @ 0x1414bd3f0
 * name: setUTCMonth (registration table, likely)
 * registered (likely) as "setUTCMonth" in the table at 0x142017180 (39 entries)
 * 599 bytes, 34 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bd409 (indirect)
 *   0x1414bd48b sub_141532de0
 *   0x1414bd621 sub_1415345f0
 * tail calls:
 *   sub_14150d4a0
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019308 "Date"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018560 g_142018560 read|addr|indexed 4
 * interface:
 *   signature: void setUTCMonth(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bd3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bd3f0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd3f0_0) == 64, "");

struct s_1414bd3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd3f0_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bd3f0 setUTCMonth (599 bytes)
// likely: that there is no result (heuristic)
void setUTCMonth(struct s_1414bd3f0_0 *a1)
{
    void *v1, *v2, *v3, *v9, *v22;
    struct s_1414bd3f0_32 *v4;
    uint32_t v5, v13, v17, v19;
    struct s_141532de0_0 *v6;
    uint128_t v7;
    int32_t v8, v10, v11, v15, v21;
    bool v12;
    int64_t v14;
    uint8_t v16, v18, v20;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 35) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414bd3f0_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = *(uint32_u *)(v3 + 116);
    v9 = v3 + 120;
    v10 = *(uint32_u *)v9;
    v11 = (uint32_t)v8 & 0x80000003;
    v12 = v11 > -1;
    if (v12) {
        v13 = v11;
    } else {
        v13 = ((uint32_t)(v11 - 1) | 0xfffffffc) + 1;
    }
    v14 = 0;
    v15 = 0;
    do {
        if (v13 != 0) {
            v16 = 0;
        } else if (v8 != v8 / 100 * 100) {
            v16 = 1;
        } else if (v8 != v8 / 400 * 400) {
            v16 = 0;
        } else {
            v16 = 1;
        }
        if (v10 >= *(int32_u *)(g_142018560 + ((v14 + (uint64_t)v16 * 12) << 2))) goto continue_1414bd517;
        if (v12) {
            v17 = v11;
        } else {
            v17 = ((uint32_t)(v11 - 1) | 0xfffffffc) + 1;
        }
        if (v17 != 0) {
            v18 = 0;
        } else if (v8 != v8 / 100 * 100) {
            v18 = 1;
        } else if (v8 != v8 / 400 * 400) {
            v18 = 0;
        } else {
            v18 = 1;
        }
        if (v12) {
            v19 = v11;
        } else {
            v19 = ((uint32_t)(v11 - 1) | 0xfffffffc) + 1;
        }
        if (v19 != 0) {
            v20 = 0;
        } else if (v8 != v8 / 100 * 100) {
            v20 = 1;
        } else if (v8 == v8 / 400 * 400) {
            v20 = 1;
        } else {
            v20 = 0;
        }
        v21 = *(uint32_u *)(g_142018560 + (((int32_t)f64_to_i32_trunc(as_f64((uint64_t)v7)) + (uint64_t)v18 * 12) << 2)) - *(uint32_u *)(g_142018560 + ((v15 + (uint64_t)v20 * 12) << 2));
        *(uint32_u *)v9 = v10 + v21;
        v22 = v3 + 104;
        *(uint64_u *)v22 = *(uint64_u *)v22 + (int64_t)v21 * 86400000;
        sub_1415345f0(v3);
        break;
    continue_1414bd517:
        v14 = v14 + 1;
        v15 = v15 + 1;
    } while (v14 < 12);
    return;
}

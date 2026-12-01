/* charCodeAt @ 0x1414be460
 * name: charCodeAt (registration table, likely)
 * registered (likely) as "charCodeAt" in the table at 0x142017090 (7 entries)
 * 298 bytes, 13 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414be479 (indirect)
 *   0x1414be4ee sub_141532de0
 *   0x1414be4fe sub_1413c5280
 *   0x1414be50c sub_1413c51e0
 *   0x1414be538 NaN
 *   0x1414be54c sub_1414e77a0
 * tail calls:
 *   sub_14152b730
 *   sub_14150d4a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void charCodeAt(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414be460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414be460_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414be460_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be460_0) == 64, "");

struct s_1414be460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be460_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414be460_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be460_33) == 16, "");

// 0x1414be460 charCodeAt (298 bytes)
// likely: that there is no result (heuristic)
void charCodeAt(struct s_1414be460_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414be460_32 *v4;
    uint32_t v5;
    struct s_141532de0_0 *v6;
    uint128_t v7, v10;
    int32_t v8;
    uint64_t v9;
    struct s_1414be460_33 *v11;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 8) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 104 : (uint64_t)v2 + 72);
    if ((int32_t)a1->f0x38_32 >= 1) {
        v4 = (struct s_1414be460_32 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141532de0(v6, v4, /*out xmm0*/ &v7);
        v8 = f64_to_i32_trunc(as_f64((uint64_t)v7));
        if (v8 >= 0) {
            if (v8 < (int32_t)sub_1413c5280(v3)) {
                v9 = sub_1413c51e0(v3, (uint32_t)v8);
                sub_14152b730(a1->f0x8_64, (double)(int64_t)(uint64_t)(uint32_t)v9); return;
            }
        }
    }
    NaN(/*out xmm0*/ &v10);
    v11 = (struct s_1414be460_33 *)a1->f0x8_64;
    if (v11->f0x0_8 >= 5) {
        sub_1414e77a0(v11);
    }
    v11->f0x8_64 = v10;
    v11->f0x0_8 = 3;
    return;
}

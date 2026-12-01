/* setUTCYear @ 0x1414bd760
 * name: setUTCYear (registration table, likely)
 * registered (likely) as "setUTCYear" in the table at 0x142017180 (39 entries)
 * 360 bytes, 13 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bd779 (indirect)
 *   0x1414bd7e4 sub_141532de0
 *   0x1414bd808 sub_14150bc50
 *   0x1414bd817 sub_14150bc50
 *   0x1414bd89c sub_1415345f0
 * tail calls:
 *   sub_14150d4a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019308 "Date"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void setUTCYear(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bd760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bd760_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd760_0) == 64, "");

struct s_1414bd760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd760_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bd760 setUTCYear (360 bytes)
// likely: that there is no result (heuristic)
void setUTCYear(struct s_1414bd760_0 *a1)
{
    void *v1, *v2, *v3, *v10;
    struct s_1414bd760_32 *v4;
    uint32_t v5, v8, v12, v13;
    struct s_141532de0_0 *v6;
    uint128_t v7;
    uint64_t v9;
    int32_t v11;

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
    v4 = (struct s_1414bd760_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = f64_to_i32_trunc(as_f64((uint64_t)v7));
    if (v8 > 99) {
        v9 = v8;
    } else {
        v9 = v8 + 1900;
    }
    v10 = v3 + 120;
    v11 = *(uint32_u *)v10;
    if (v11 >= 60) {
        v12 = v11 - (uint32_t)(uint8_t)sub_14150bc50(*(uint32_u *)(v3 + 116));
        *(uint32_u *)v10 = v12 + (uint8_t)sub_14150bc50((uint32_t)v9);
    }
    v13 = v9 - 1970;
    *(uint32_u *)(v3 + 116) = v9;
    *(uint64_u *)(v3 + 104) = (int64_t)(int32_t)(v13 * 365 + ((int32_t)(v13 + 369) / 400 - (int32_t)(v13 + 69) / 100 + (int32_t)(v13 + 1) / 4) + *(uint32_u *)v10) * 86400000 + *(int32_u *)(v3 + 112);
    sub_1415345f0(v3);
    return;
}

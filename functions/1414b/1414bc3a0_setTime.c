/* setTime @ 0x1414bc3a0
 * name: setTime (registration table, likely)
 * registered (likely) as "setTime" in the table at 0x142017180 (39 entries)
 * 181 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bc3b9 (indirect)
 *   0x1414bc41c sub_141532de0
 *   0x1414bc429 sub_141522bd0
 * tail calls:
 *   sub_14150d4a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019308 "Date"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void setTime(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bc3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bc3a0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bc3a0_0) == 64, "");

struct s_1414bc3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bc3a0_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bc3a0 setTime (181 bytes)
// likely: that there is no result (heuristic)
void setTime(struct s_1414bc3a0_0 *a1)
{
    void *v1, *v2;
    struct s_1414bc3a0_32 *v3;
    uint32_t v4;
    struct s_141532de0_0 *v5;
    uint128_t v6;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 35) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v3 = (struct s_1414bc3a0_32 *)a1->f0x30_64;
        v4 = a1->f0x3c_32;
        if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141532de0_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        sub_141532de0(v5, v3, /*out xmm0*/ &v6);
        sub_141522bd0(v2 == NULL ? 0 : (uint64_t)v2 - 32, f64_to_i64_trunc(as_f64((uint64_t)v6)));
    }
    return;
}

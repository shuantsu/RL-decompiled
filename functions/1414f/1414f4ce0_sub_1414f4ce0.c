/* sub_1414f4ce0 @ 0x1414f4ce0
 * 198 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4cf9 sub_1414e77a0
 *   0x1414f4d5c sub_141533e10
 *   0x1414f4d6d (indirect)
 *   0x1414f4d89 sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414f4ce0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f4ce0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414f4ce0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4ce0_0) == 64, "");

struct s_1414f4ce0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4ce0_32) == 16, "");

struct s_1414f4ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414f4ce0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4ce0_33) == 232, "");

struct s_1414f4ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f4ce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4ce0_34) == 40, "");

struct s_1414f4ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4ce0_35) == 24, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1414f4ce0 sub_1414f4ce0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_1414f4ce0(struct s_1414f4ce0_0 *a1)
{
    struct s_1414f4ce0_32 *v1, *v9;
    struct s_1414f4ce0_33 *v2;
    void *v3;
    uint64_t v4, v7, v8;
    uint32_t v5;
    struct s_141533e10_0 *v6;

    v1 = (struct s_1414f4ce0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414f4ce0_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x3c_32;
        if (v5 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141533e10(v6, v2, /*out rax*/ &v7);
        v4 = (uint32_t)v7;
    }
    v8 = VCALL(v3, 58)(v3, (uint32_t)v4, __noarg, v4) /* likely */;
    v9 = (struct s_1414f4ce0_32 *)a1->f0x8_64;
    if (v9->f0x0_8 >= 5) {
        sub_1414e77a0(v9);
    }
    v9->f0x8_f64 = (double)(int64_t)(uint64_t)(uint32_t)v8;
    v9->f0x0_8 = 3;
    return;
}

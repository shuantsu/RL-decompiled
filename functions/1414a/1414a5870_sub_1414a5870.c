/* sub_1414a5870 @ 0x1414a5870
 * registered (likely) as "hide" in the table at 0x1420177e0 (28 entries)
 * 222 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a5884 sub_1414e77a0
 *   0x1414a58f7 sub_141533e10
 *   0x1414a5927 (indirect)
 * tail calls:
 *   sub_14150d930
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022620 "No user event handler interface is installed; Mouse.hide fai..."
 * interface:
 *   signature: void sub_1414a5870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a5870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a5870_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a5870_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5870_0) == 64, "");

struct s_1414a5870_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5870_32) == 1, "");

struct s_1414a5870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a5870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5870_33) == 232, "");

struct s_1414a5870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414a5870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5870_34) == 40, "");

struct s_1414a5870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a5870_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5870_35) == 24, "");

struct s_1414a5870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5870_36) == 560, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a5870 sub_1414a5870 (222 bytes)
// likely: that there is no result (heuristic)
void sub_1414a5870(struct s_1414a5870_0 *a1)
{
    struct s_1414a5870_32 *v1;
    struct s_1414a5870_33 *v2;
    struct s_1414a5870_36 *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_141533e10_0 *v6;
    void *v7;
    uint32_t local_18;
    uint8_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_1414a5870_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414a5870_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    if (v3->f0x228_64 == 0) {
        sub_14150d930(v2, "No user event handler interface is installed; Mouse.hide failed.", __noarg, v2) /* likely */; return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x3c_32;
        if (v5 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v4 = sub_141533e10(v6, v2);
    }
    v7 = (void *)v3->f0x228_64;
    local_14 = 0;
    local_18 = 22;
    local_10 = 0;
    local_c = v4;
    VCALL(v7, 1)(v7, v3, &local_18) /* likely */;
    return;
}

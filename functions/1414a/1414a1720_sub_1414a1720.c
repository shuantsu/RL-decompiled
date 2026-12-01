/* sub_1414a1720 @ 0x1414a1720
 * registered (likely) as "clone" in the table at 0x142017000 (11 entries)
 * 241 bytes, 15 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a1739 (indirect)
 *   0x1414a1792 sub_141513a60
 *   0x1414a17a6 sub_14135f680
 *   0x1414a17b4 sub_14135f700
 *   0x1414a17c4 sub_141522040
 *   0x1414a17e0 sub_14151f780
 * tail calls:
 *   sub_14150d4a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019d50 "BevelFilter"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414a1720(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a1720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a1720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1720_0) == 56, "");

struct s_1414a1720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414a1720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1720_32) == 240, "");

struct s_1414a1720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a1720_34 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1720_33) == 96, "");

struct s_1414a1720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1720_34) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a1720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1720_35) == 112, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a1720 sub_1414a1720 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1414a1720(struct s_1414a1720_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1414a1720_32 *v4;
    struct s_1414a1720_33 *v5;
    struct s_1414a1720_35 *v6;
    struct s_14135f680_0 *v7, *v8;
    uint32_t v9;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "BevelFilter") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 41) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "BevelFilter") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1414a1720_32 *)a1->f0x30_64;
    v5 = (struct s_1414a1720_33 *)v4->f0xe8_64;
    v6 = (struct s_1414a1720_35 *)sub_141513a60(v4, v5->f0x58_64, *(uint64_u *)(v5->f0x28_64 + 24) + 640, 0, 0xffffffff) /* likely */;
    v7 = *(ptr_u *)(v3 + 104);
    if (v7 != NULL) {
        sub_14135f680(v7);
    }
    v8 = (struct s_14135f680_0 *)v6->f0x68_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    v6->f0x68_64 = (uint64_t)v7;
    sub_141522040(a1->f0x8_64, v6);
    if (v6 != NULL) {
        v9 = v6->f0x18_32;
        if ((v9 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v9 - 1;
            sub_14151f780(v6);
        }
    }
    return;
}

/* sub_14155ea80 @ 0x14155ea80
 * 244 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155eab9 sub_14163b090
 *   0x14155eac1 sub_14163f7e0
 *   0x14155eae0 sub_1413c4ca0
 *   0x14155eaea sub_141570ec0
 *   0x14155eb10 sub_14157f2e0
 *   0x14155eb24 sub_1413c4fb0
 *   0x14155eb39 sub_1413c5580
 *   0x14155eb4a sub_1413c5580
 *   0x14155eb5a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420290c0 "Invalid Date"
 * interface:
 *   signature: void sub_14155ea80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14155ea80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14155ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155ea80_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ea80_0) == 80, "");

struct s_14155ea80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155ea80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ea80_32) == 136, "");

struct s_14155ea80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155ea80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ea80_33) == 24, "");

struct s_14155ea80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ea80_34) == 512, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ea80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ea80_35) == 28, "");

// 0x14155ea80 sub_14155ea80 (244 bytes)
// likely: that there is no result (heuristic)
void sub_14155ea80(struct s_14155ea80_0 *a1, void *a2)
{
    struct s_14155ea80_32 *v1;
    struct s_14155ea80_34 *v2;
    uint64_t v3, v4;
    struct s_14155ea80_35 *v5, *v6;
    uint32_t v7, v8;
    uint8_t local_98[128];

    v1 = (struct s_14155ea80_32 *)a1->f0x28_64;
    v2 = *(ptr_u *)(v1->f0x80_64 + 16);
    if ((uint64_t)a1 != sub_14163f7e0(sub_14163b090(v1))) {
        v3 = sub_141570ec0(a1);
        v4 = sub_14157f2e0(local_98, 128, a1->f0x48_64, (uint32_t)v3, 1, 1, 0);
        v5 = (struct s_14155ea80_35 *)sub_1413c4fb0(v2->f0x1f8_64, local_98, v4);
    } else {
        v5 = (struct s_14155ea80_35 *)sub_1413c4ca0(v2->f0x1f8_64, "Invalid Date", 12, 0);
    }
    v5->f0x18_32 = v5->f0x18_32 + 2;
    v6 = *(ptr_u *)a2;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    *(ptr_u *)a2 = v5;
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v5);
    }
    return;
}

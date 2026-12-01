/* sub_141571060 @ 0x141571060
 * 183 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415710bb sub_14154abd0
 *   0x1415710f4 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141571060(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141571060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141571060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141571060_33 * */
    uint64_t f0x18_64; /* struct s_141571060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571060_0) == 32, "");

struct s_141571060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571060_32) == 32, "");

struct s_141571060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571060_33) == 16, "");

struct s_141571060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141571060_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571060_34) == 136, "");

struct s_141571060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571060_35) == 440, "");

// 0x141571060 sub_141571060 (183 bytes)
// likely: the result (heuristic)
uint64_t sub_141571060(struct s_141571060_0 *a1, uint32_t a2, void *a3)
{
    struct s_141571060_32 *v1;
    struct s_141571060_33 *v2;
    uint32_t v3;
    int64_t v4;
    uint64_t v5;
    struct s_141571060_34 *v6;
    uint32_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a3;
    local_18 = a2;
    local_10 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141571060_33 *)a1->f0x10_64;
    v3 = v1->f0x18_32;
    if (v2 != NULL) {
        v4 = sub_14154abd0((void *)a1 + 16, &local_18, (((v1->f0x1c_32 & 0xffffff) << 2) ^ (uint64_t)a2) & v2->f0x8_64);
        if (v4 >= 0) {
            v5 = *(uint64_u *)((void *)v2 + (v4 << 4) + 24);
            goto L_b5;
        }
    }
    v6 = (struct s_141571060_34 *)a1->f0x18_64;
    if (v6 == NULL) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(v6->f0x80_64 + 432);
    }
L_b5:
    v1->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v1);
    }
    return v5;
}

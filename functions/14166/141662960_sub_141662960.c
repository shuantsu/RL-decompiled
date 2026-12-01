/* sub_141662960 @ 0x141662960
 * 170 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662986 sub_14164e4b0
 *   0x1416629d8 sub_141613380
 *   0x1416629ea sub_14165ad40
 *   0x1416629fa sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * interface:
 *   signature: void sub_141662960(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141662960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141662960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_32) == 40, "");

struct s_141662960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662960_34 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_33) == 52, "");

struct s_141662960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662960_35 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141662960_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_34) == 152, "");

struct s_141662960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141662960_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_35) == 72, "");

struct s_141662960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_36) == 41, "");

struct s_141662960_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_37) == 352, "");

struct s_141662960_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_38) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141662960_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662960_39) == 28, "");

// 0x141662960 sub_141662960 (170 bytes)
// likely: that there is no result (heuristic)
void sub_141662960(void *a1, uint32_t a2)
{
    struct s_141662960_35 *v1;
    struct s_141662960_33 *v2;
    struct s_141662960_34 *v3;
    uint8_t v4;
    struct s_141662960_39 *v5;
    uint32_t v6;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40);
    if (*(uint8_t *)(v1->f0x40_64 + 40) != 0) {
        sub_14164e4b0(a1, a2);
        v2 = *(ptr_u *)(*(uint64_u *)a1 + 32);
        v3 = (struct s_141662960_34 *)v2->f0x28_64;
        v4 = *(uint8_t *)*(uint64_u *)(*(uint64_u *)(v3->f0x90_64 + 224) + ((int64_t)*(int32_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x90_64 + 344) + ((int64_t)(int32_t)v2->f0x30_32 << 3)) + 24) << 3));
        if ((v4 & 0x40) != 0) {
            return;
        }
        v1 = (struct s_141662960_35 *)v3->f0x28_64;
    }
    sub_14165ad40(v1, sub_141613380(local_18, 1001, v1), &g_142025710);
    v5 = (struct s_141662960_39 *)local_10;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_1413c5580(v5);
    return;
}

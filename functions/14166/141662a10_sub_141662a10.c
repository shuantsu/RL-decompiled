/* sub_141662a10 @ 0x141662a10
 * 259 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662a58 sub_141577e30
 *   0x141662ae0 sub_141613380
 *   0x141662af2 sub_14165ad40
 *   0x141662b02 sub_1413c5580
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * interface:
 *   signature: void sub_141662a10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141662a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141662a10_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_0) == 88, "");

struct s_141662a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141662a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_32) == 40, "");

struct s_141662a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662a10_34 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_33) == 52, "");

struct s_141662a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662a10_35 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141662a10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_34) == 152, "");

struct s_141662a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141662a10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_35) == 72, "");

struct s_141662a10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_36) == 41, "");

struct s_141662a10_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_37) == 16, "");

struct s_141662a10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_38) == 352, "");

struct s_141662a10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_39) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141662a10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662a10_40) == 28, "");

// 0x141662a10 sub_141662a10 (259 bytes)
// likely: that there is no result (heuristic)
void sub_141662a10(struct s_141662a10_0 *a1)
{
    struct s_141662a10_35 *v1;
    uint64_t v2, v3, v5;
    struct s_141662a10_37 *v4;
    struct s_141662a10_33 *v6;
    struct s_141662a10_34 *v7;
    uint8_t v8;
    struct s_141662a10_40 *v9;
    uint32_t v10;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40);
    if (*(uint8_t *)(v1->f0x40_64 + 40) != 0) {
        v2 = a1->f0x40_64;
        v3 = v2 - 1;
        sub_141577e30((void *)a1 + 56, a1->f0x50_64, v3);
        if (v3 > v2) {
            v4 = (struct s_141662a10_37 *)((v2 << 5) + a1->f0x38_64);
            if (v3 != v2) {
                v5 = 0xffffffffffffffff;
                do {
                    if (v4 != NULL) {
                        v4->f0x0_32 = 0;
                        v4->f0x8_64 = 0;
                    }
                    v4 = (void *)v4 + 32;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
        }
        v6 = *(ptr_u *)(a1->f0x0_64 + 32);
        v7 = (struct s_141662a10_34 *)v6->f0x28_64;
        v8 = *(uint8_t *)*(uint64_u *)(*(uint64_u *)(v7->f0x90_64 + 224) + ((int64_t)*(int32_u *)(*(uint64_u *)(*(uint64_u *)(v7->f0x90_64 + 344) + ((int64_t)(int32_t)v6->f0x30_32 << 3)) + 24) << 3));
        if ((v8 & 0x40) != 0) {
            return;
        }
        v1 = (struct s_141662a10_35 *)v7->f0x28_64;
    }
    sub_14165ad40(v1, sub_141613380(local_18, 1001, v1), &g_142025710);
    v9 = (struct s_141662a10_40 *)local_10;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 != 1) {
        return;
    }
    sub_1413c5580(v9);
    return;
}

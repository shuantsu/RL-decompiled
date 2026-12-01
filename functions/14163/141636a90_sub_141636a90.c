/* sub_141636a90 @ 0x141636a90
 * 191 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141636b3c sub_1413c5580
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141636a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161dc10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141636a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636a90_0) == 48, "");

struct s_141636a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636a90_32) == 32, "");

struct s_141636a90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141636a90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636a90_33) == 16, "");

struct s_141636a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636a90_34) == 32, "");

struct s_141636a90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636a90_35) == 32, "");

// 0x141636a90 sub_141636a90 (191 bytes)
// likely: the result (heuristic)
void *sub_141636a90(struct s_141636a90_0 *a1, void *a2)
{
    struct s_141636a90_32 *v1;
    bool v2;
    void *v3, *v9;
    uint64_t v4;
    int64_t v5, v7;
    struct s_141636a90_33 *v6;
    struct s_141636a90_35 *v8;
    uint32_t v10;

    v1 = *(ptr_u *)a2;
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    v3 = (void *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = *(uint64_u *)(v3 + 8);
        v5 = v1->f0x1c_32 & v4;
        v6 = v3 + ((v5 + ((v5 + 1) << 1)) << 3);
        if (v6->f0x0_64 != -2 && (*(uint32_u *)(v6->f0x8_64 + 28) & v4) == (uint64_t)v5) {
            v7 = v5;
            for (;;) {
                v8 = (struct s_141636a90_35 *)v6->f0x8_64;
                if ((v8->f0x1c_32 & v4) == (uint64_t)v5 && (void *)v8 == v1) {
                    if (v7 < 0) break;
                    v9 = v3 + (v7 + 1) * 24;
                    goto L_b12;
                }
                v7 = v6->f0x0_64;
                if (v7 == -1) break;
                v6 = v3 + ((v7 + ((v7 + 1) << 1)) << 3);
            }
        }
    }
    v9 = NULL;
L_b12:
    if (!v2) {
        v10 = v1->f0x18_32;
        v1->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v1);
        }
    }
    return (void *)(v9 == NULL ? 0 : (uint64_t)v9 + 8);
}

/* sub_1416e1f90 @ 0x1416e1f90
 * 301 bytes, 22 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1fe3 sub_1416ec6e0
 *   0x1416e2008 sub_1416ef4a0
 *   0x1416e2030 sub_1416efa70
 *   0x1416e203a sub_1416ef940
 *   0x1416e204f sub_1416ef940
 *   0x1416e2066 sub_1416ef760
 *   0x1416e209d sub_1416ec720
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416e1f90(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e1f90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2208];
    uint64_t f0x8a8_64; /* struct s_1416e1f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1f90_1) == 2224, "");

struct s_1416e1f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3984];
    uint64_t f0x1078_64; /* struct s_1416e1f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1f90_0) == 4224, "");

struct s_1416e1f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1416e1f90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1f90_32) == 24, "");

struct s_1416e1f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1f90_33) == 56, "");

struct s_1416e1f90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416e1f90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1f90_34) == 24, "");

struct s_1416e1f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1f90_35) == 40, "");

// 0x1416e1f90 sub_1416e1f90 (301 bytes)
// likely: that there is no result (heuristic)
void sub_1416e1f90(struct s_1416e1f90_0 *a1, struct s_1416e1f90_1 *a2, uint8_t a3)
{
    struct s_1416e1f90_32 *v1;
    struct s_1416e1f90_33 *v2;
    bool v3;
    struct s_1416e1f90_34 *v4;
    struct s_1416e1f90_35 *v5;
    uint8_t local_28[32];

    v1 = (struct s_1416e1f90_32 *)a2->f0x8a8_64;
    v2 = (struct s_1416e1f90_33 *)a1->f0x1078_64;
    if (v1 == NULL) {
        return;
    }
    v3 = a3 == 0;
    if (!v3 && a1->f0xe0_64 != 0) {
        sub_1416ec6e0(a1, 5);
    }
    v4 = (struct s_1416e1f90_34 *)v1->f0x10_64;
    if (v4 != NULL) {
        while (v4->f0x0_64 != (uint64_t)a2) {
            v4 = (struct s_1416e1f90_34 *)v4->f0x10_64;
            if (v4 == NULL) goto L_b9;
        }
        sub_1416ef4a0((void *)v1 + 16, v4, 0) /* likely */;
        v1->f0x8_64 = v1->f0x8_64 - 1;
        a2->f0x8a8_64 = 0;
    }
L_b9:
    if (v1->f0x8_64 == 0 && v2 != NULL) {
        sub_1416efa70(v2, local_28);
        v5 = (struct s_1416e1f90_35 *)sub_1416ef940(local_28);
        if (v5 != NULL) {
            while (v5->f0x18_64 != (uint64_t)v1) {
                v5 = (struct s_1416e1f90_35 *)sub_1416ef940(local_28);
                if (v5 == NULL) goto L_b16;
            }
            sub_1416ef760(v2, (void *)v5 + 40, v5->f0x20_64) /* likely */;
        }
    }
L_b16:
    a2->f0x8a8_64 = 0;
    if (v2 != NULL) {
        v2->f0x30_64 = v2->f0x30_64 - 1;
    }
    a2->f0x0_64 = 0;
    if (!v3 && a1->f0xe0_64 != 0) {
        sub_1416ec720(a1, 5);
    }
    return;
}

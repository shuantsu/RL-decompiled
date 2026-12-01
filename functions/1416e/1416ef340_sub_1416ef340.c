/* sub_1416ef340 @ 0x1416ef340
 * 191 bytes, 21 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ef3e7 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416ef340(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ef340_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416ef340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416ef340_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef340_0) == 32, "");

struct s_1416ef340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416ef340_34 * */
    uint64_t f0x10_64; /* struct s_1416ef340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef340_32) == 24, "");

struct s_1416ef340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef340_33) == 16, "");

struct s_1416ef340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef340_34) == 24, "");

// 0x1416ef340 sub_1416ef340 (191 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1416ef340(struct s_1416ef340_0 *a1, void *a2)
{
    struct s_1416ef340_32 *v1;
    uint64_t v2, v5, v6, v7;
    struct s_1416ef340_34 *v3;
    struct s_1416ef340_33 *v4;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x18_64 == 0) {
        return;
    }
    do {
        v1 = (struct s_1416ef340_32 *)a1->f0x8_64;
        if (v1 == NULL) continue;
        if (a1->f0x18_64 == 0) break;
        v2 = v1->f0x10_64;
        if ((uint64_t)v1 != a1->f0x0_64) {
            v3 = (struct s_1416ef340_34 *)v1->f0x8_64;
            if (v3 != NULL) {
                v3->f0x10_64 = v2;
            } else {
                a1->f0x0_64 = v2;
            }
            v4 = (struct s_1416ef340_33 *)v1->f0x10_64;
            v5 = v1->f0x8_64;
            if (v4 != NULL) {
                v4->f0x8_64 = v5;
            } else {
                a1->f0x8_64 = v5;
            }
        } else {
            a1->f0x0_64 = v2;
            if (v2 != 0) {
                *(uint64_u *)(v1->f0x10_64 + 8) = 0;
            } else {
                a1->f0x8_64 = 0;
            }
        }
        v6 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        a1->f0x18_64 = a1->f0x18_64 - 1;
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            ((fn_t)v7)(a2, v6) /* likely */;
        }
    } while (a1->f0x18_64 != 0);
    return;
}

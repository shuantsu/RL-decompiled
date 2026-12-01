/* sub_141534510 @ 0x141534510
 * 209 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141534543 (indirect)
 *   0x141534552 sub_141533150
 *   0x141534567 (indirect)
 *   0x141534595 sub_14151f780
 *   0x1415345b8 sub_14151f780
 *   0x1415345d1 sub_1414e77a0
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141534510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_141534510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64; /* struct s_141534510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534510_0) == 128, "");

struct s_141534510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141534510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534510_32) == 48, "");

struct s_141534510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534510_33) == 32, "");

struct s_141534510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534510_34) == 40, "");

// 0x141534510 sub_141534510 (209 bytes)
// likely: that there is no result (heuristic)
void sub_141534510(struct s_141534510_0 *a1, void *a2, struct s_141533150_1 *a3)
{
    struct s_141534510_32 *v1;
    struct s_141534510_34 *v2, *v3, *v5;
    uint32_t v4, v6;
    uint8_t local_28;

    v1 = *(ptr_u *)a2;
    local_28 = 0;
    if ((uint8_t)VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, a2, *(uint64_u *)(v1->f0x28_64 + 24) + 960, &local_28) /* likely */ != 0) {
        v2 = (struct s_141534510_34 *)sub_141533150(&local_28, a3);
        if (v2 != NULL) {
            if ((uint32_t)VCALL(&v2->f0x20_64, 2)((void *)v2 + 32) /* likely */ == 7) {
                v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
                v3 = (struct s_141534510_34 *)a1->f0x78_64;
                if (v3 != NULL) {
                    v4 = v3->f0x18_32;
                    if ((v4 & 0x3ffffff) != 0) {
                        v3->f0x18_32 = v4 - 1;
                        sub_14151f780(v3);
                    }
                }
                a1->f0x78_64 = (uint64_t)v2;
                goto L_b11;
            }
        }
        v5 = (struct s_141534510_34 *)a1->f0x78_64;
        if (v5 != NULL) {
            v6 = v5->f0x18_32;
            if ((v6 & 0x3ffffff) != 0) {
                v5->f0x18_32 = v6 - 1;
                sub_14151f780(v5);
            }
        }
        a1->f0x78_64 = 0;
    }
L_b11:
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}

/* sub_14033a9e0 @ 0x14033a9e0
 * 159 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033aa58 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033a9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033a9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14033a9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033a9e0_0) == 272, "");

struct s_14033a9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64; /* struct s_14033a9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033a9e0_32) == 184, "");

// 0x14033a9e0 sub_14033a9e0 (159 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_14033a9e0(struct s_14033a9e0_0 *a1, void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    struct s_14033a9e0_32 *v3;
    void *v5;
    int32_t v6;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_14033a9e0_32 *)a1->f0x108_64;
    if (v3 == NULL) {
        return;
    }
    do {
        if (!((v3->f0x78_32 >> 19) & 1)) goto continue_b8;
        v4 = *(uint64_u *)(v3->f0x0_64 + 816);
        if (a3 == NULL) {
            v5 = NULL;
        } else {
            v6 = v3->f0x98_32;
            if (v6 >= a4) {
                v5 = NULL;
            } else {
                v5 = a3 + v6;
            }
        }
        ((fn_t)v4)(v3, a2 + (int32_t)v3->f0x98_32, v5, v1, v2) /* likely */;
    continue_b8:
        v3 = (struct s_14033a9e0_32 *)v3->f0xb0_64;
    } while (v3 != NULL);
    return;
}

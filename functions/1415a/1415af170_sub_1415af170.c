/* sub_1415af170 @ 0x1415af170
 * 165 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415af19b (indirect)
 *   0x1415af1db sub_1415b4230
 *   0x1415af1f7 sub_141543270
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415af170(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415af170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415af170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415af170_1) == 64, "");

struct s_1415b4230_0; /* likely: accessed elsewhere (types.h) */

struct s_1415af170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415af170_32 * */
    uint8_t _pad_0x40[45];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415af170_32) == 110, "");

struct s_1415af170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415af170_33) == 36, "");

// 0x1415af170 sub_1415af170 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1415af170(uint64_t a1, struct s_1415af170_1 *a2, struct s_1415b4230_0 *a3)
{
    struct s_1415af170_32 *v1;
    void *v2, *v3;
    struct s_1415af170_33 *v4;
    uint32_t v5, v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1415af170_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        if (v3 != NULL) {
            v3 = v3 - 56;
        }
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 == NULL) {
            v4 = *(ptr_u *)(v3 + 8);
        }
        if (((uint8_t)(uint64_t)v4 & 1) != 0) {
            v4 = (void *)v4 - 1;
        }
        if (v4 == NULL) goto continue_b12;
        v5 = v4->f0x20_32 + 1;
        shadow_1 = (uint64_t)v4;
        v4->f0x20_32 = v5 & 0x8fbfffff;
        sub_1415b4230(a3, &shadow_1);
        if (((uint8_t)(uint64_t)v4 & 1) != 0) goto continue_b12;
        v6 = v4->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v4->f0x20_32 = v6 - 1;
            sub_141543270(v4);
        }
    continue_b12:
        v1 = (struct s_1415af170_32 *)v1->f0x38_64;
    } while (v1 != NULL);
    return;
}

/* sub_140d052b0 @ 0x140d052b0
 * 189 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d052f0 sub_140cd8c40
 *   0x140d05332 sub_140cf83e0
 *   0x140d05351 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d052b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf83e0_3; /* likely: accessed elsewhere (types.h) */

struct s_140d052b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d052b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d052b0_0) == 72, "");

struct s_140d052b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d052b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d052b0_32) == 88, "");

struct s_140d052b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d052b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d052b0_33) == 136, "");

// 0x140d052b0 sub_140d052b0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140d052b0(struct s_140d052b0_0 *a1, struct s_140cf83e0_3 *a2, uint64_t a3)
{
    struct s_140d052b0_32 *v1;
    uint64_t v2;
    struct s_140d052b0_33 *v3;
    void *v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint64_t local_18;

    local_28 = 0;
    *(uint32_u *)local_20 = 131;
    local_18 = 0;
    v1 = (struct s_140d052b0_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = sub_140cd8c40();
        if (v2 != 0) {
            v3 = (struct s_140d052b0_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140d052b0_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
    sub_140cf83e0((void *)a1 + 96, v1, local_38, a2, a3, 1);
    if ((*(uint8_t *)local_20 & 0x40) != 0) {
        v4 = (void *)local_28;
        VCALL(v4, 2)(v4, local_38, local_18) /* likely */;
    }
    return;
}

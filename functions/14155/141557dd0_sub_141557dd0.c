/* sub_141557dd0 @ 0x141557dd0
 * 151 bytes, 14 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141557de5 (indirect)
 *   0x141557e2e sub_141543270
 *   0x141557e57 sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141557dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141557dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557dd0_32) == 36, "");

struct s_141557dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557dd0_33) == 36, "");

struct s_141557dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557dd0_34) == 36, "");

// 0x141557dd0 sub_141557dd0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_141557dd0(void *a1, void *a2)
{
    uint64_t v1;
    struct s_141557dd0_32 *v2;
    struct s_141557dd0_33 *v3;
    uint32_t v4, v6;
    struct s_141557dd0_34 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = VCALL(a1, 45)(a1, &shadow_0) /* likely */;
    if (v1 != (uint64_t)a2) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
        v3 = *(ptr_u *)a2;
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                }
            } else {
                *(ptr_u *)a2 = (void *)v3 - 1;
            }
        }
        *(uint64_u *)a2 = *(uint64_u *)v1;
    }
    v5 = (struct s_141557dd0_34 *)shadow_0;
    if (v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
        v6 = v5->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v5->f0x20_32 = v6 - 1;
            sub_141543270(v5);
        }
    }
    return;
}

/* sub_14087e6f0 @ 0x14087e6f0
 * 200 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087e706 sub_140877290
 *   0x14087e724 sub_1406ce4c0
 *   0x14087e77f sub_1406ce4c0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14087e6f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14087e6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14087e6f0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14087e6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e6f0_0) == 88, "");

struct s_14087e6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14087e6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e6f0_32) == 136, "");

// 0x14087e6f0 sub_14087e6f0 (200 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14087e6f0(struct s_14087e6f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_14087e6f0_32 *v3, *v5;
    struct s_14087e6f0_0 *v6;

    v1 = (void *)sub_140877290(a1);
    if (v1 != NULL) {
        return v1;
    }
    if (a2 == 0) {
        if (a1 == NULL) {
            return (void *)a1;
        }
        v2 = sub_1406ce4c0();
        if (v2 == 0) {
            return (void *)a1;
        }
        v3 = (struct s_14087e6f0_32 *)a1->f0x50_64;
        while (v3 != NULL) {
            if ((uint64_t)v3 == v2) {
                return (void *)a1;
            }
            v3 = (struct s_14087e6f0_32 *)v3->f0x80_64;
        }
        a1 = NULL;
        return (void *)a1;
    }
    if (a1 == NULL) {
        return v1;
    }
    for (;;) {
        v4 = sub_1406ce4c0();
        if (v4 == 0) goto continue_14087e75e;
        v5 = (struct s_14087e6f0_32 *)a1->f0x50_64;
        if (v5 == NULL) break;
        while ((uint64_t)v5 != v4) {
            v5 = (struct s_14087e6f0_32 *)v5->f0x80_64;
            if (v5 == NULL) {
                return v1;
            }
        }
    continue_14087e75e:
        v6 = (struct s_14087e6f0_0 *)a1->f0x40_64;
        if (v6 == NULL) {
            v1 = (void *)a1;
            break;
        }
        v1 = (void *)a1;
        a1 = v6;
    }
    return v1;
}

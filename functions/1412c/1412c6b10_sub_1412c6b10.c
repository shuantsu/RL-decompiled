/* sub_1412c6b10 @ 0x1412c6b10
 * 511 bytes, 17 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c6b2b __chkstk
 *   0x1412c6b58 (indirect)
 *   0x1412c6b7d (indirect)
 *   0x1412c6b9c (indirect)
 *   0x1412c6bbb (indirect)
 *   0x1412c6bd5 sub_1412f7390
 *   0x1412c6bf2 (indirect)
 *   0x1412c6c16 (indirect)
 *   0x1412c6c3b (indirect)
 *   0x1412c6c54 sub_1412f7390
 *   0x1412c6c72 (indirect)
 *   0x1412c6c92 (indirect)
 *   0x1412c6cac (indirect)
 *   0x1412c6ccc (indirect)
 *   0x1412c6ce2 sub_1412f7390
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c6b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c6b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6b10_0) == 112, "");

struct s_1412c6b10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6b10_3) == 24, "");

struct s_1412c6b10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f7390_0 * */
    uint64_t f0x18_64; /* struct s_1412f7390_1 * */
    uint64_t f0x20_64; /* struct s_1412f7390_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6b10_2) == 40, "");

struct s_1412c6b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f7390_0 * */
    uint64_t f0x18_64; /* struct s_1412f7390_1 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6b10_1) == 40, "");

struct s_1412f7390_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7390_1; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c6b10 sub_1412c6b10 (511 bytes)
// likely: the result (heuristic)
int32_t sub_1412c6b10(struct s_1412c6b10_0 *a1, struct s_1412c6b10_1 *a2, struct s_1412c6b10_2 *a3, struct s_1412c6b10_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    struct s_1412f7390_0 *v4;

    v1 = a5;
    __chkstk();
    if ((uint32_t)VCALL(a1, 31)(a1, a2->f0x18_64, a2->f0x20_64, a3->f0x10_64, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, a3->f0x10_64, a2->f0x10_64, a3->f0x20_64, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, a3->f0x18_64, a2->f0x20_64, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, a2->f0x20_64, a2->f0x10_64, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412f7390(a3->f0x20_64, a2->f0x18_64, a3->f0x10_64) == 0) {
        return 0;
    }
    v2 = a3->f0x20_64;
    if ((uint32_t)VCALL(a1, 32)(a1, v2, v2, v1) /* likely */ == 0) {
        return 0;
    }
    v3 = a3->f0x10_64;
    if ((uint32_t)VCALL(a1, 31)(a1, v3, a2->f0x18_64, v3, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, a2->f0x18_64, a3->f0x20_64, a4->f0x10_64, v1) /* likely */ == 0) {
        return 0;
    }
    v4 = (struct s_1412f7390_0 *)a3->f0x10_64;
    if ((uint32_t)sub_1412f7390(v4, v4, a2->f0x18_64) != 0) {
        if ((uint32_t)VCALL(a1, 32)(a1, a2->f0x18_64, a2->f0x20_64, v1) /* likely */ != 0) {
            v5 = a2->f0x20_64;
            if ((uint32_t)VCALL(a1, 31)(a1, v5, v5, a3->f0x18_64, v1) /* likely */ != 0) {
                v6 = a3->f0x18_64;
                if ((uint32_t)VCALL(a1, 32)(a1, v6, v6, v1) /* likely */ != 0) {
                    v7 = a3->f0x18_64;
                    if ((uint32_t)VCALL(a1, 31)(a1, v7, v7, a1->f0x68_64, v1) /* likely */ != 0) {
                        if ((uint32_t)sub_1412f7390(a2->f0x10_64, a2->f0x18_64, a3->f0x18_64) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

/* sub_1415975d0 @ 0x1415975d0
 * 297 bytes, 28 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415975f3 sub_1413c57d0
 *   0x141597607 sub_1413c5280
 *   0x14159761e sub_1413c51e0
 *   0x141597634 sub_1413c51e0
 *   0x1415976c5 (indirect)
 *   0x1415976ef sub_1413c5580
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415975d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415975d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415975d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415975d0_0) == 48, "");

struct s_1415975d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415975d0_32) == 28, "");

struct s_1415975d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415975d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415975d0_33) == 136, "");

struct s_1415975d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415975d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415975d0_34) == 736, "");

struct s_1415975d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415975d0_35) == 24, "");

struct s_1415975d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415975d0_36) == 28, "");

// 0x1415975d0 sub_1415975d0 (297 bytes)
// likely: that there is no result (heuristic)
void sub_1415975d0(struct s_1415975d0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415975d0_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v5, v8;
    void *v6;
    struct s_1415975d0_36 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415975d0_32 *)sub_1413c57d0(a3);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (uint32_t)sub_1413c5280(&shadow_0);
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (uint32_t)sub_1413c51e0(&shadow_0, 0);
        if (v2 < 2) {
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_1413c51e0(&shadow_0, 1);
        }
        if (v4 != 84) {
            if (v4 != 76) {
                if (v4 != 82) {
                    if (v4 != 66) {
                        v3 = 0;
                    } else if (v5 == 76) {
                        v3 = 7;
                    } else if (v5 == 82) {
                        v3 = 8;
                    } else {
                        v3 = v4 - 64;
                    }
                } else if (v5 != 84) {
                    if (v5 == 66) {
                        v3 = 8;
                    } else {
                        v3 = 4;
                    }
                } else {
                    v3 = 6;
                }
            } else if (v5 != 84) {
                if (v5 == 66) {
                    v3 = 7;
                } else {
                    v3 = 3;
                }
            } else {
                v3 = 5;
            }
        } else if (v5 == 76) {
            v3 = 5;
        } else if (v5 == 82) {
            v3 = 6;
        } else {
            v3 = 1;
        }
    }
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    VCALL(v6, 16)(v6, v3) /* likely */;
    v7 = (struct s_1415975d0_36 *)shadow_0;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}

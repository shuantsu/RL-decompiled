/* sub_14162e400 @ 0x14162e400
 * 267 bytes, 21 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162e42c sub_14164e380
 *   0x14162e4b3 sub_14162e510
 *   0x14162e4d3 sub_14162e510
 *   0x14162e4ec sub_14162e510
 *   0x14162e4f9 sub_14164e120
 * tail calls:
 *   sub_14162dac0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14162e400(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162e400_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e400_2) == 24, "");

struct class_142051ec8; /* likely: a class, its layout is in types.h */

// 0x14162e400 sub_14162e400 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_14162e400(struct class_142051ec8 *a1, uint64_t a2, struct s_14162e400_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3;
    int64_t v4;
    uint64_t v5;

    v1 = a5;
    v2 = a3->f0x0_32 & 0x1f;
    v3 = v2 - 8;
    if (v3 <= 1) {
        return (sub_14164e380(a1, 182, (uint32_t)(a4 + 1)) & 0xffffffffffffff00) | 1;
    }
    if (v2 == 0) {
        if (v1 != 0) {
            sub_14162e510(a1);
        }
        v4 = 33;
    } else {
        if (v2 != 1) {
            if (v2 == 4) {
                v5 = a3->f0x10_64;
                if ((v5 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v5 & 0xfffffffffffff) != 0) {
                    if (v1 != 0) {
                        sub_14162e510(a1);
                    }
                    v4 = 40;
                    return (sub_14164e120(a1, v4) & 0xffffffffffffff00) | 1;
                }
            } else {
                if (v2 == 12 || v2 == 13) {
                    return sub_14162dac0(a1, __noarg, a3, v1);
                }
                v5 = v3;
            }
            return (v5 & 0xffffffffffffff00) | 0;
        }
        if (v1 != 0) {
            sub_14162e510(a1);
        }
        v4 = (uint32_t)((int32_t)-(int32_t)(a3->f0x10_8 != 0) + 39);
    }
    return (sub_14164e120(a1, v4) & 0xffffffffffffff00) | 1;
}

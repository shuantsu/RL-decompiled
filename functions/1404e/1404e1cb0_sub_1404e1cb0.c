/* sub_1404e1cb0 @ 0x1404e1cb0
 * 522 bytes, 26 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e1ead sub_1403963c0
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb7da0 u"Unknown material usage: %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i32@rax sub_1404e1cb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e1cb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2016];
            uint32_t f0x7e0_32;
            uint32_t f0x7e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2019];
            uint8_t f0x7e3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1cb0_0) == 2024, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e1cb0 sub_1404e1cb0 (522 bytes)
// likely: the result (heuristic)
int32_t sub_1404e1cb0(struct s_1404e1cb0_0 *a1, uint32_t a2)
{
    if (a2 > 22) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown material usage: %u", a2) /* likely */;
        return 0;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        return (a1->f0x7e0_32 >> 20) & 1;
    case 1:
        return (uint32_t)a1->f0x7e3_8 & 1;
    case 2:
        return (a1->f0x7e0_32 >> 26) & 1;
    case 3:
        return (a1->f0x7e0_32 >> 27) & 1;
    case 4:
        return (a1->f0x7e0_32 >> 28) & 1;
    case 5:
        return (a1->f0x7e0_32 >> 29) & 1;
    case 6:
        return (a1->f0x7e0_32 >> 30) & 1;
    case 7:
        return a1->f0x7e4_32 & 1;
    case 8:
        return a1->f0x7e0_32 >> 31;
    case 9:
        return (a1->f0x7e4_32 >> 1) & 1;
    case 10:
        return (a1->f0x7e4_32 >> 2) & 1;
    case 11:
        return (a1->f0x7e4_32 >> 3) & 1;
    case 12:
        return (a1->f0x7e4_32 >> 4) & 1;
    case 13:
        return (a1->f0x7e4_32 >> 5) & 1;
    case 14:
        return (a1->f0x7e0_32 >> 18) & 1;
    case 15:
        return (a1->f0x7e4_32 >> 6) & 1;
    case 16:
        return (a1->f0x7e4_32 >> 7) & 1;
    case 17:
        return (a1->f0x7e4_32 >> 8) & 1;
    case 18:
        return (a1->f0x7e4_32 >> 10) & 1;
    case 19:
        return (a1->f0x7e4_32 >> 9) & 1;
    case 20:
        return (a1->f0x7e0_32 >> 21) & 1;
    case 21:
        return (a1->f0x7e0_32 >> 22) & 1;
    case 22:
        return (a1->f0x7e0_32 >> 23) & 1;
    default:
        __unreachable();
    }
}

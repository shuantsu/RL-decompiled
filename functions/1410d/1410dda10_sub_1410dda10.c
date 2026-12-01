/* sub_1410dda10 @ 0x1410dda10
 * 209 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dda73 memset (import)
 *   0x1410dda95 memcpy (import)
 *   0x1410ddaad memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410dda10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410dda10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dda10_0) == 24, "");

// 0x1410dda10 sub_1410dda10 (209 bytes)
// likely: the result (heuristic)
int8_t sub_1410dda10(struct s_1410dda10_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x10_64;
    if (a2 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v2 = a1->f0xc_32;
    if (a4 != 0) {
        if (v2 == 0) {
            return 0;
        }
        v3 = v2 < a3 ? v2 : a3;
        if (a3 == v3) {
            v4 = v3;
        } else {
            memset(a2 + ((uint64_t)v3 << 2), 0, (a3 - v3) << 2) /* likely */;
            v4 = v3;
        }
    } else {
        if (v2 < a3) {
            return 0;
        }
        v4 = a3;
    }
    v5 = a1->f0x8_32;
    v6 = a1->f0x0_32 - v5;
    v7 = v4 >= v6 ? v6 : v4;
    memcpy(a2, v1 + ((uint64_t)v5 << 2), v7 << 2) /* likely */;
    if (v4 != v7) {
        memcpy(a2 + ((uint64_t)v7 << 2), v1, (v4 - v7) << 2) /* likely */;
    }
    return 1;
}

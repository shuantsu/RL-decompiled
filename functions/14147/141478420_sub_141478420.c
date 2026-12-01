/* sub_141478420 @ 0x141478420
 * 299 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414784c3 sub_141478170
 *   0x141478533 sub_1414780f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141478420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414780f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141478420_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478420_0) == 29, "");

// 0x141478420 sub_141478420 (299 bytes)
// likely: the result (heuristic)
struct s_1414780f0_0 *sub_141478420(struct s_141478420_0 *a1, struct s_1414780f0_0 *a2, void *a3)
{
    uint8_t v1, v7;
    bool v2, v3, v8, v11;
    uint64_t v4, v12;
    uint32_t v5, v6, v9, v10, v13;

    if (a3 == NULL) {
        v1 = a1->f0x0_32 >> 31;
        v2 = v1 != 0;
        v3 = v1 == 0;
        if (v3) {
            v4 = a1->f0x4_32;
        } else {
            v4 = a1->f0x1c_8;
        }
        if (v3) {
            v5 = a1->f0x4_32;
        } else {
            v5 = a1->f0x1c_8;
        }
        sub_1414780f0(a2, (void *)a1 + (v2 ? (uint32_t)30 : 42), v5, ((v2 ? (uint32_t)37 : 49) + (v4 << 3) + (uint64_t)a1) & 0xfffffffffffffff8);
        return a2;
    }
    v6 = a1->f0x8_32;
    v7 = a1->f0x0_32 >> 31;
    v8 = v7 == 0;
    if (v8) {
        v9 = v6;
    } else {
        v10 = v6 & 0xffffff;
        v9 = v10 == 0xffffff ? 0xffffffff : v10;
    }
    v11 = v7 != 0;
    if (v8) {
        v12 = a1->f0x4_32;
    } else {
        v12 = a1->f0x1c_8;
    }
    if (v8) {
        v13 = a1->f0x4_32;
    } else {
        v13 = a1->f0x1c_8;
    }
    sub_141478170(a2, (void *)a1 + (v11 ? (uint32_t)30 : 42), v13, ((v11 ? (uint32_t)37 : 49) + (v12 << 3) + (uint64_t)a1) & 0xfffffffffffffff8, a3, v9);
    return a2;
}

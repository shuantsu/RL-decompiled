/* sub_1407a1cb0 @ 0x1407a1cb0
 * 162 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a1ccb sub_1407d48c0
 *   0x1407a1cfa sub_1407c5280
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407a1cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a1cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1cb0_0) == 28, "");

struct s_1407a1cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d48c0_0 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1cb0_1) == 10, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a1cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1407a1cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1cb0_32) == 40, "");

struct s_1407a1cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1cb0_33) == 10, "");

// 0x1407a1cb0 sub_1407a1cb0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_1407a1cb0(struct s_1407a1cb0_0 *a1, struct s_1407a1cb0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint16_t v3;
    struct s_1407a1cb0_32 *v4;
    struct s_1407a1cb0_33 *v5;

    v1 = a1->f0x0_64;
    if (v1 != sub_1407d48c0(a2->f0x0_64)) {
        return 0;
    }
    v2 = a1->f0x18_32;
    v3 = a2->f0x8_16;
    if ((uint16_t)(v2 >> 16) == 0xffff) {
        return (uint16_t)v2 == v3;
    }
    if (v3 != (uint16_t)(v2 >> 16)) {
        return 0;
    }
    v4 = (struct s_1407a1cb0_32 *)sub_1407c5280(a2->f0x0_64 + 432, v3);
    if (v4 != NULL) {
        v5 = (struct s_1407a1cb0_33 *)v4->f0x20_64;
        if (v5 != NULL && v5->f0x8_16 == (uint16_t)v2) {
            return 1;
        }
    }
    return 0;
}

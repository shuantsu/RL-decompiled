/* sub_1412c58a0 @ 0x1412c58a0
 * 225 bytes, 7 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c58ab __chkstk
 *   0x1412c58c1 sub_1412141c0
 *   0x1412c58d7 sub_1412141c0
 *   0x1412c58ed sub_1412141c0
 *   0x1412c592b sub_141215150
 *   0x1412c5948 sub_141215150
 *   0x1412c5956 sub_14127d4e0
 *   0x1412c595f sub_14127d4e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c58a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c58a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1412141c0_1 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_1412141c0_1 * */
    uint64_t f0x68_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c58a0_1) == 112, "");

struct s_1412c58a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1412141c0_0 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_1412141c0_0 * */
    uint64_t f0x68_64; /* struct s_1412141c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c58a0_0) == 112, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c58a0 sub_1412c58a0 (225 bytes)
// likely: the result (heuristic)
int32_t sub_1412c58a0(struct s_1412c58a0_0 *a1, struct s_1412c58a0_1 *a2)
{
    uint32_t v1;

    __chkstk();
    if (sub_1412141c0(a1->f0x40_64, a2->f0x40_64) == 0) {
        return 0;
    }
    if (sub_1412141c0(a1->f0x60_64, a2->f0x60_64) == 0) {
        return 0;
    }
    if (sub_1412141c0(a1->f0x68_64, a2->f0x68_64) != 0) {
        v1 = a2->f0x48_32;
        a1->f0x48_32 = v1;
        a1->f0x4c_32 = a2->f0x4c_32;
        a1->f0x50_32 = a2->f0x50_32;
        a1->f0x54_32 = a2->f0x54_32;
        a1->f0x58_32 = a2->f0x58_32;
        a1->f0x5c_32 = a2->f0x5c_32;
        if (sub_141215150(a1->f0x60_64, (uint32_t)((int32_t)(v1 + 63) / 64)) != 0) {
            if (sub_141215150(a1->f0x68_64, (uint32_t)((int32_t)(a1->f0x48_32 + 63) / 64)) != 0) {
                sub_14127d4e0(a1->f0x60_64);
                sub_14127d4e0(a1->f0x68_64);
                return 1;
            }
        }
    }
    return 0;
}

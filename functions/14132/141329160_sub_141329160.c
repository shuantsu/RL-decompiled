/* sub_141329160 @ 0x141329160
 * 174 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141329175 __chkstk
 *   0x141329197 sub_141215d50
 *   0x1413291c6 sub_14122e040
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f847b8 "operation"
 * globals:
 *   0x141ff51d0 g_141ff51d0 read|addr|indexed 4
 *   0x141ff51d8 g_141ff51d8 addr
 * interface:
 *   signature: i32@rax sub_141329160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141329160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141329160_0) == 20, "");

struct s_141329160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141329160_32) == 24, "");

// 0x141329160 sub_141329160 (174 bytes)
// likely: the result (heuristic)
int32_t sub_141329160(struct s_141329160_0 *a1, void *a2)
{
    struct s_141329160_32 *v1;
    uint64_t v2;
    int32_t v3;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141329160_32 *)sub_141215d50(a2, "operation");
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x8_32 != 4) {
        return 0;
    }
    if (v1->f0x10_64 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) break;
        if (v2 != -1) {
            return 0;
        }
        v2 = v2 + 1;
    }
    v3 = *(uint32_u *)(g_141ff51d0 + (v2 << 4));
    if (v3 >= 0) {
        a1->f0x10_32 = v3;
        return 1;
    }
    return 0;
}

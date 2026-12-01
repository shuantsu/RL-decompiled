/* sub_14125c070 @ 0x14125c070
 * 120 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c080 __chkstk
 *   0x14125c0a9 sub_141296020
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125c070(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125c070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c070_1) == 100, "");

struct s_14125c070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[92];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c070_0) == 200, "");

// 0x14125c070 sub_14125c070 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14125c070(struct s_14125c070_0 *a1, struct s_14125c070_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    if (a3 != -1) {
        v1 = a3;
    } else {
        v1 = a2->f0x10_64 != 0;
    }
    v2 = sub_141296020((void *)a1 + 8, (void *)a2 + 8);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    if (v1 == 0) {
        a1->f0x60_32 = a2->f0x60_32;
    }
    a1->f0xc0_64 = a1->f0xc0_64 + 1;
    return 1;
}

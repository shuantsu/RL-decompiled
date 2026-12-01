/* sub_1416f4ef0 @ 0x1416f4ef0
 * 188 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f4f4e sub_1416ed500
 *   0x1416f4f69 sub_1416f3390
 *   0x1416f4f8d sub_1416f2d70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420625a0 "Expect"
 *   0x1420625a8 "100-continue"
 *   0x1420625b8 "Expect:"
 *   0x1420625c0 "Expect: 100-continue\r\n"
 * interface:
 *   signature: i32@rax sub_1416f4ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f4ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4ef0_1) == 548, "");

struct s_1416f4ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2564];
    uint32_t f0xa04_32;
    uint8_t _pad_0xa08[2648];
    uint32_t f0x1460_32;
    uint8_t _pad_0x1464[184];
    uint8_t f0x151c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4ef0_0) == 5405, "");

// 0x1416f4ef0 sub_1416f4ef0 (188 bytes)
// likely: the result (heuristic)
int32_t sub_1416f4ef0(struct s_1416f4ef0_0 *a1, struct s_1416f4ef0_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v6;
    int32_t v2, v3;
    void *v4;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a1->f0x1460_32;
    a1->f0x151c_8 = 0;
    if (v1 == 10) {
        return 0;
    }
    v2 = a2->f0x220_32;
    if (v2 == 10) {
        return 0;
    }
    v3 = a1->f0xa04_32;
    if (v3 == 1 && v2 < 11) {
        return 0;
    }
    if (v3 < 0 || v3 == 1 || v2 > 19) {
        return 0;
    }
    v4 = (void *)sub_1416ed500(a2, "Expect");
    if (v4 != NULL) {
        a1->f0x151c_8 = (uint8_t)sub_1416f3390(v4, "Expect:", "100-continue");
        return 0;
    }
    v5 = (uint32_t)sub_1416f2d70(&shadow_2, "Expect: 100-continue\r\n") /* likely */;
    if (v5 != 0) {
        v6 = v5;
    } else {
        a1->f0x151c_8 = 1;
        v6 = v5;
    }
    return v6;
}

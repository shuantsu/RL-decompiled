/* sub_1413c3ba0 @ 0x1413c3ba0
 * 172 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3bab __chkstk
 *   0x1413c3bdf sub_1413c3aa0
 *   0x1413c3c1a sub_1413c37d0
 *   0x1413c3c36 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413c3ba0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c37d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413c3ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3ba0_0) == 124, "");

// 0x1413c3ba0 sub_1413c3ba0 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1413c3ba0(struct s_1413c3ba0_0 *a1, int32_t a2)
{
    int32_t v1, v2;
    uint8_t local_1018[4096];

    __chkstk();
    v1 = a1->f0x64_32;
    if (a2 >= v1) {
        if (a2 > v1) {
            a1->f0x70_32 = v1;
        }
    } else {
        if (a2 >= (int32_t)(v1 - a1->f0x78_32)) {
            a1->f0x70_32 = a2;
            return a2;
        }
        sub_1413c3aa0(a1);
    }
    if ((int32_t)a1->f0x70_32 < a2) {
        do {
            v2 = a2 - a1->f0x70_32;
        } while ((uint32_t)sub_1413c37d0(a1, local_1018, (uint32_t)(v2 < 4096 ? v2 : 4096)) != 0 && (int32_t)a1->f0x70_32 < a2);
    }
    return a1->f0x70_32;
}

/* sub_1413d60f0 @ 0x1413d60f0
 * 280 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d6125 (indirect)
 *   0x1413d6169 (indirect)
 *   0x1413d618a (indirect)
 *   0x1413d619f (indirect)
 *   0x1413d61ad __security_check_cookie
 *   0x1413d6201 sub_1413d64e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413d60f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d64e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413d60f0 sub_1413d60f0 (280 bytes)
// likely: that there is no result (heuristic)
void sub_1413d60f0(void *a1, struct s_1413d64e0_1 *a2, void *a3, uint32_t a4)
{
    void *v1;
    bool v2;
    uint32_t local_98;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_50[24];

    local_98 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
    v1 = *(ptr_u *)a1;
    local_68 = 0x3f800000;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    if ((uint32_t)VTCALL(v1, 8)(a1, &local_98, local_50, &local_60) /* likely */ == 0) {
        return;
    }
    do {
        if (a4 == 0) {
            v2 = !((local_60 == 0) ^ (local_5c == 0));
        } else if (a4 == 1) {
            v2 = local_60 == local_5c;
        } else if (a4 == 2) {
            v2 = 0;
        } else {
            v2 = 1;
        }
        if (v2) {
            VCALL(a1, 10)(a1, &local_98) /* likely */;
        } else {
            sub_1413d64e0(a1, a2, &local_98, local_50, a3);
        }
    } while ((uint32_t)VCALL(a1, 8)(a1, &local_98, local_50, &local_60) /* likely */ != 0);
    return;
}

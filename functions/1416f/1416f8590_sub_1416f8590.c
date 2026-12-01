/* sub_1416f8590 @ 0x1416f8590
 * 181 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f85b1 _errno (import)
 *   0x1416f85c8 sub_1417019d0
 *   0x1416f85fb strtoll (import)
 *   0x1416f8611 _errno (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f8590(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f8590 sub_1416f8590 (181 bytes)
// likely: the result (heuristic)
int32_t sub_1416f8590(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)_errno() /* likely */ = 0;
    *(uint64_u *)a4 = 0;
    v1 = *(uint8_t *)a1;
    for (v2 = v1; v1 != 0; a1 = (uint64_t)a1 + 1, v1 = *(uint8_t *)a1, v2 = v1) {
        if ((uint32_t)sub_1417019d0(v2) == 0) break;
    }
    if (*(uint8_t *)a1 != 45) {
        v3 = strtoll(a1, &shadow_0, a3) /* likely */;
        if (a2 != NULL) {
            *(uint64_u *)a2 = shadow_0;
        }
        if (*(uint32_u *)_errno() /* likely */ == 34) {
            return 1;
        }
        if ((uint64_t)a1 != shadow_0) {
            *(uint64_u *)a4 = v3;
            return 0;
        }
    } else if (a2 != NULL) {
        *(ptr_u *)a2 = a1;
    }
    return 2;
}

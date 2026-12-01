/* sub_140a9ecd0 @ 0x140a9ecd0
 * 235 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419daf30, unwind sub_1419daf60
 * calls:
 *   0x140a9ecf3 sub_1405becd0
 *   0x140a9ed16 (indirect)
 *   0x140a9ed57 (indirect)
 *   0x140a9ed7f (indirect)
 *   0x140a9ed9e (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a9ecd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a9ecd0 sub_140a9ecd0 (235 bytes)
// likely: the result (heuristic)
void *sub_140a9ecd0(void *a1, void *a2)
{
    uint32_t v1, v7, v9;
    uint64_t v2, v3, v4;
    void *v5, *v6, *v10, *v11;
    uint8_t v8;
    uint32_t local_28;

    local_28 = 0;
    if ((uint8_t)sub_1405becd0() == 0) {
        v1 = 2;
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v2 = *(uint64_u *)a2;
        if (v2 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 201)(v5, v2) /* likely */;
        }
        v1 = 1;
        v3 = v2;
        v4 = v2;
    }
    *(uint64_u *)a1 = v2;
    if (v2 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 201)(v6, v2, __noarg, __noarg, v1) /* likely */;
    }
    v7 = v1 | 4;
    if (((uint8_t)v7 & 2) == 0) {
        v8 = v7;
    } else {
        v9 = v7 & 0xfffffffd;
        if (v3 == 0) {
            v8 = v9;
        } else {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 227)(v10, v3, __noarg, __noarg, v9) /* likely */;
            v8 = v9;
        }
    }
    if ((v8 & 1) != 0 && v4 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 227)(v11, v4) /* likely */;
    }
    return a1;
}

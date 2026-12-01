/* sub_14089a6d0 @ 0x14089a6d0
 * 179 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089a701 sub_14070e710
 *   0x14089a70d sub_140713f00
 *   0x14089a727 sub_140872ac0
 *   0x14089a74c (indirect)
 *   0x14089a76d sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fd958 g_1424fd958 read|write 8
 * interface:
 *   signature: void sub_14089a6d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81ac0; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14089a6d0 sub_14089a6d0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_14089a6d0(struct class_141c81ac0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v6;
    int32_t v3, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = *(ptr_u *)&g_1424fd958;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424fd958 = sub_14070e710(u"Engine");
        sub_140713f00();
        v1 = *(ptr_u *)&g_1424fd958;
    }
    sub_140872ac0(a1, v1, &local_18, 1);
    if (*(int32_u *)local_10 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + local_18);
            VCALL(v4, 109)(v4) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < *(int32_u *)local_10);
    }
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}

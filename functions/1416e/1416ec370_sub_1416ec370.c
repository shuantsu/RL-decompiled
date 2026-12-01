/* sub_1416ec370 @ 0x1416ec370
 * 271 bytes, 22 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ec3ad sub_1416ec160
 *   0x1416ec3e2 (indirect)
 *   0x1416ec40d sub_1416ec160
 *   0x1416ec464 (indirect)
 * structure: 9 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142019cb0 "identity"
 * globals:
 *   0x1420614d8 g_1420614d8 addr
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416ec370()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ec370 sub_1416ec370 (271 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ec370(void)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v14;
    uint64_t v2, v5, v13;
    uint8_t v12;

    v1 = (void *)&g_1420614d8;
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        if ((uint32_t)sub_1416ec160(*(uint64_u *)v3, "identity") != 0) goto continue_b5;
        v4 = *(ptr_u *)v3;
        v5 = 0xffffffffffffffff;
        do {
            v5 = v5 + 1;
        } while (*(uint8_t *)(v4 + v5) != 0);
        v2 = v2 + 2 + v5;
    continue_b5:
        v1 = v1 + 8;
    } while (*(uint64_u *)v1 != 0);
    if (v2 == 0) {
        v6 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)("identity") /* likely */;
    } else {
        v6 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v2) /* likely */;
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
        v7 = (void *)&g_1420614d8;
        v8 = v6;
        do {
            v9 = *(ptr_u *)v7;
            if ((uint32_t)sub_1416ec160(*(uint64_u *)v9, "identity") != 0) goto continue_b15;
            v10 = *(ptr_u *)v9;
            v11 = v8;
            do {
                v12 = *(uint8_t *)v10;
                *(uint8_t *)v11 = v12;
                v10 = v10 + 1;
                v11 = v11 + 1;
            } while (v12 != 0);
            v13 = 0xffffffffffffffff;
            do {
                v13 = v13 + 1;
                v14 = v8 + v13;
            } while (*(uint8_t *)v14 != 0);
            *(uint16_u *)v14 = 8236;
            v8 = v14 + 2;
        continue_b15:
            v7 = v7 + 8;
        } while (*(uint64_u *)v7 != 0);
        *(uint8_t *)(v8 - 2) = 0;
    }
    return (uint64_t)v6;
}

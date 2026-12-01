/* sub_1416feb10 @ 0x1416feb10
 * 318 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416feb50 sub_1416fc340
 *   0x1416feb76 sub_1416f6900
 *   0x1416feb86 (indirect)
 *   0x1416febb2 sub_1416fec50
 *   0x1416febbc (indirect)
 *   0x1416febd8 sub_1416f6900
 *   0x1416febfb sub_1416fec50
 *   0x1416fec05 (indirect)
 *   0x1416fec0e (indirect)
 *   0x1416fec28 sub_1416fec50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420223e8 "HOME"
 *   0x142064a20 "%s%s.netrc"
 *   0x142064a30 "%s%s_netrc"
 * globals:
 *   0x14205bef8 g_14205bef8 arg
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416feb10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416feb10 sub_1416feb10 (318 bytes)
// likely: the result (heuristic)
int32_t sub_1416feb10(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v7;
    uint32_t v5, v6;

    v1 = a5;
    v2 = a6;
    if (v2 == 0) {
        v3 = sub_1416fc2b0("HOME") /* likely */;
        if (v3 == 0) {
            return v3 + 1;
        }
        v4 = sub_1416f6900("%s%s.netrc", v3, &g_14205bef8) /* likely */;
        if (v4 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
            return 0xffffffff;
        }
        v5 = (uint32_t)sub_1416fec50(a1, a2, a3, a4, v1, v4);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
        if (v5 != 1) {
            v6 = v5;
        } else {
            v7 = sub_1416f6900("%s%s_netrc", v3, &g_14205bef8) /* likely */;
            if (v7 == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
                return 0xffffffff;
            }
            v6 = (uint32_t)sub_1416fec50(a1, a2, a3, a4, v1, v7);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        return v6;
    }
    v6 = (uint32_t)sub_1416fec50(a1, a2, a3, a4, v1, v2);
    return v6;
}

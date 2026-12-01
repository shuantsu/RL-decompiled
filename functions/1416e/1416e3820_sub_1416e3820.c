/* sub_1416e3820 @ 0x1416e3820
 * 266 bytes, 21 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e385c strstr (import)
 *   0x1416e3894 strstr (import)
 *   0x1416e38b8 (indirect)
 *   0x1416e38fa sub_1416fc6d0
 *   0x1416e3904 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420606e8 "-----BEGIN PUBLIC KEY-----"
 *   0x142060708 "\n-----END PUBLIC KEY-----"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e3820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e3820 sub_1416e3820 (266 bytes)
// likely: the result (heuristic)
int32_t sub_1416e3820(void *a1, void *a2, void *a3)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v8;
    uint8_t v7;
    uint32_t v9;

    if (a1 == NULL) {
        return (uint64_t)a1 + 61;
    }
    v1 = (void *)strstr(a1, "-----BEGIN PUBLIC KEY-----") /* likely */;
    if (v1 == NULL) {
        return 61;
    }
    if (v1 != a1 && *(uint8_t *)(v1 - 1) != 10) {
        return 61;
    }
    v2 = (uint64_t)v1 - (uint64_t)a1 + 26;
    v3 = strstr(a1 + v2, "\n-----END PUBLIC KEY-----") /* likely */;
    if (v3 != 0) {
        v4 = v3 - (uint64_t)a1;
        v5 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v4 - v2 + 1) /* likely */;
        if (v5 != NULL) {
            v6 = 0;
            for (; v2 < v4; v2 = v2 + 1) {
                v7 = *(uint8_t *)(a1 + v2);
                if (v7 != 10 && v7 != 13) {
                    *(uint8_t *)(v5 + v6) = v7;
                    v6 = v6 + 1;
                }
            }
            *(uint8_t *)(v5 + v6) = 0;
            v8 = sub_1416fc6d0(v5, a2, a3);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
            v9 = v8;
        } else {
            v9 = (uint64_t)v5 + 27;
        }
    } else {
        v9 = v3 + 61;
    }
    return v9;
}

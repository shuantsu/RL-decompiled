/* sub_140dba6f0 @ 0x140dba6f0
 * 220 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dba70c sub_140dbda30
 *   0x140dba737 (indirect)
 *   0x140dba75a sub_140dbda50
 *   0x140dba78e (indirect)
 *   0x140dba7a7 (indirect)
 *   0x140dba7b8 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140dba6f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dba6f0 sub_140dba6f0 (220 bytes)
// likely: the result (heuristic)
int32_t sub_140dba6f0(void *a1)
{
    void *v1, *v3, *v7, *v8, *v9, *v10;
    uint32_t v2, v4, v5;
    uint64_t v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    sub_140dbda30(&shadow_3) /* likely */;
    v1 = (void *)shadow_3;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        shadow_2 = 0;
        v3 = *(ptr_u *)v1;
        shadow_2 = 0;
        v4 = (uint32_t)VTCALL(v3, 7)(v1, 0, &shadow_2) /* likely */;
        v5 = 0;
        v6 = 0;
        while (v4 != 0x887a0002) {
            v7 = (void *)shadow_2;
            if (v7 == NULL) goto continue_b5;
            shadow_1 = 0xb000;
            if ((uint32_t)sub_140dbda50((uint32_t)v6, v7, &shadow_1) != 0) {
                *(uint32_u *)a1 = shadow_1 == 0xb000;
                v5 = 1;
            }
        continue_b5:
            v6 = (uint32_t)v6 + 1;
            v8 = (void *)shadow_3;
            v9 = *(ptr_u *)v8;
            shadow_2 = 0;
            v4 = (uint32_t)VTCALL(v9, 7)(v8, v6, &shadow_2) /* likely */;
        }
        v10 = (void *)shadow_2;
        if (v10 != NULL) {
            VCALL(v10, 2)(v10) /* likely */;
        }
        v1 = (void *)shadow_3;
        v2 = v5;
    }
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    return v2;
}

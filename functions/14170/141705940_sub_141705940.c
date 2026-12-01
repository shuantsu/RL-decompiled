/* sub_141705940 @ 0x141705940
 * 441 bytes, 26 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141705971 CertGetNameStringW (import)
 *   0x141705987 sub_1416e8fe0
 *   0x1417059b0 (indirect)
 *   0x1417059e1 CertGetNameStringW (import)
 *   0x1417059f5 sub_1416e8fe0
 *   0x141705a34 sub_141705bb0
 *   0x141705a4c sub_1417092b0
 *   0x141705a66 sub_1416e9160
 *   0x141705a76 sub_1416e9160
 *   0x141705a98 (indirect)
 *   0x141705aba sub_1416e8fe0
 *   0x141705ace sub_1416e8fe0
 *   0x141705adb (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142067890 "schannel: CertGetNameString() returned no certificate name i..."
 *   0x1420678e0 "schannel: CertGetNameString() returned certificate name info..."
 *   0x142067940 "schannel: connection hostname (%s) validated against certifi..."
 *   0x142067990 "schannel: connection hostname (%s) did not match against cer..."
 *   0x1420679e0 "schannel: CertGetNameString() failed to match connection hos..."
 *   0x142067a48 "schannel: server certificate name verification failed"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_141705940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x141705940 sub_141705940 (441 bytes)
// likely: the result (heuristic)
int32_t sub_141705940(struct s_1416e8fe0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v8;
    void *v2, *v5, *v6;
    uint64_t v4, v7;

    v1 = (uint32_t)CertGetNameStringW(a2, 6, 0x10002, 0, 0, 0) /* likely */;
    if (v1 == 0) {
        sub_1416e8fe0(a1, "schannel: CertGetNameString() returned no certificate name information") /* likely */;
        return 60;
    }
    v2 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)((uint64_t)v1 << 1) /* likely */;
    if (v2 != NULL) {
        if ((uint32_t)CertGetNameStringW(a2, 6, 0x10002, 0, v2, v1) /* likely */ == v1) {
            if (v1 == 0) {
                v3 = 60;
                sub_1416e8fe0(a1, "schannel: CertGetNameString() failed to match connection hostname (%s) against server certificate names", a3) /* likely */;
            } else {
                v4 = 0;
                v3 = 60;
                for (;;) {
                    v5 = v2 + (v4 << 1);
                    if (*(uint16_u *)v5 != 0) {
                        if (v3 != 60) break;
                        v6 = (void *)sub_141705bb0(v5);
                        if (v6 == NULL) {
                            v3 = (uint64_t)v6 + 27;
                            goto continue_b18;
                        }
                        if ((uint32_t)sub_1417092b0(v6, a3) != 1) {
                            sub_1416e9160(a1, "schannel: connection hostname (%s) did not match against certificate name (%s)\n", a3, v6) /* likely */;
                            v7 = 0xffffffffffffffff;
                            do {
                                v7 = v7 + 1;
                            } while (*(uint16_u *)(v5 + (v7 << 1)) != 0);
                            v4 = v4 + 1 + v7;
                            v3 = 60;
                        } else {
                            sub_1416e9160(a1, "schannel: connection hostname (%s) validated against certificate name (%s)\n", a3, v6) /* likely */;
                            v3 = 0;
                        }
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                        goto continue_b18;
                    }
                L_b19:
                    if (v3 != 60) break;
                    sub_1416e8fe0(a1, "schannel: CertGetNameString() failed to match connection hostname (%s) against server certificate names", a3) /* likely */;
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
                    return v3;
                continue_b18:
                    if (v4 >= v1) goto L_b19;
                }
                if (v3 != 0) {
                    sub_1416e8fe0(a1, "schannel: server certificate name verification failed") /* likely */;
                }
            }
        } else {
            sub_1416e8fe0(a1, "schannel: CertGetNameString() returned certificate name information of unexpected size") /* likely */;
            v3 = 60;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        v8 = v3;
    } else {
        v8 = (uint64_t)v2 + 27;
    }
    return v8;
}

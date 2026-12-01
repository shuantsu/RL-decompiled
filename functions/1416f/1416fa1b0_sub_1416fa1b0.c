/* sub_1416fa1b0 @ 0x1416fa1b0
 * 383 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fa21a (indirect)
 *   0x1416fa260 memset (import)
 *   0x1416fa271 sub_141706970
 *   0x1416fa2a5 sub_1416e27c0
 *   0x1416fa2ba sub_1416e8fe0
 *   0x1416fa2cb sub_1416e8fe0
 *   0x1416fa2e2 sub_1416ff800
 *   0x1416fa2f4 sub_1416e8fe0
 *   0x1416fa30b CertFreeCertificateContext (import)
 *   0x1416fa31e __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420640c0 "SSL: public key does not match pinned public key!"
 *   0x142064750 "schannel: Failed to read remote certificate context: %s"
 *   0x142064788 "SSL: failed retrieving public key from server certificate"
 * globals:
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_1416fa1b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416fa1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa1b0_32) == 16, "");

struct s_1416fa1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa1b0_33) == 96, "");

struct s_1416fa1b0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa1b0_34) == 20, "");

// 0x1416fa1b0 sub_1416fa1b0 (383 bytes)
// likely: the result (heuristic)
int32_t sub_1416fa1b0(void *a1, int32_t a2, void *a3)
{
    struct s_1416e8fe0_0 *v1;
    uint32_t v2, v4, v5, v9, v10;
    struct s_1416fa1b0_34 *v3;
    void *v6;
    uint64_t v7, v8;
    uint64_t local_2a8;
    uint8_t local_298[288];
    uint64_t local_178;
    uint64_t local_168;
    uint8_t local_b8[128];

    v1 = *(ptr_u *)a1;
    local_2a8 = 0;
    if (a3 != NULL) {
        v2 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(*(uint64_u *)(*(uint64_u *)(a1 + ((int64_t)a2 + 31) * 24) + 8), 83, &local_2a8) /* likely */;
        if (v2 == 0) {
            v3 = (struct s_1416fa1b0_34 *)local_2a8;
            if (v3 != NULL) {
                if ((v3->f0x0_8 & 1) == 0) {
                    v4 = 90;
                    goto L_b14;
                }
                v5 = v3->f0x10_32;
                if (v5 == 0) {
                    v4 = 90;
                    goto L_b14;
                }
                v6 = (void *)v3->f0x8_64;
                memset(local_298, 0, 480) /* likely */;
                if ((uint32_t)sub_141706970(local_298, v6, v6 + v5) != 0) {
                    v4 = 90;
                    v3 = (struct s_1416fa1b0_34 *)local_2a8;
                    goto L_b14;
                }
                v7 = local_178;
                if (v7 != 0) {
                    v8 = local_168;
                    if (v8 > v7) {
                        v9 = (uint32_t)sub_1416e27c0(v1, a3, v7, v8 - v7);
                        if (v9 == 0) {
                            v4 = v9;
                            v3 = (struct s_1416fa1b0_34 *)local_2a8;
                            goto L_b14;
                        }
                        sub_1416e8fe0(v1, "SSL: public key does not match pinned public key!") /* likely */;
                        v4 = v9;
                        v3 = (struct s_1416fa1b0_34 *)local_2a8;
                        goto L_b14;
                    }
                }
                sub_1416e8fe0(v1, "SSL: failed retrieving public key from server certificate", v7) /* likely */;
                v4 = 90;
                v3 = (struct s_1416fa1b0_34 *)local_2a8;
                goto L_b14;
            }
        }
        sub_1416e8fe0(v1, "schannel: Failed to read remote certificate context: %s", sub_1416ff800(v2, local_b8, 128)) /* likely */;
        v4 = 90;
        v3 = (struct s_1416fa1b0_34 *)local_2a8;
    L_b14:
        if (v3 != NULL) {
            CertFreeCertificateContext(v3) /* likely */;
        }
        v10 = v4;
    } else {
        v10 = 0;
    }
    return v10;
}

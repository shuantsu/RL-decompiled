/* eddsa_digest_signverify_init @ 0x141324e40
 * name: eddsa_digest_signverify_init (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\signature\eddsa_sig.c:99-134
 * name from strings (likely, unique): "eddsa_digest_signverify_init" in providers\implementations\signature\eddsa_sig.c:99-134
 * 513 bytes, 22 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141324e50 __chkstk
 *   0x141324e61 sub_14028edf0
 *   0x141324e74 sub_1411f1920
 *   0x141324e8c sub_1411f1a40
 *   0x141324e9b sub_1411f1b40
 *   0x141324ec1 sub_1411f1920
 *   0x141324ed7 sub_1411f1a40
 *   0x141324ee5 sub_1411f1b40
 *   0x141324eff sub_14123a050
 *   0x141324f08 sub_1411f1920
 *   0x141324f20 sub_1411f1a40
 *   0x141324f31 sub_1411f1b40
 *   0x141324f62 sub_1412054c0
 *   0x141324f74 sub_1411f1920
 *   0x141324f8c sub_1411f1a40
 *   0x141324f9d sub_1411f1b40
 *   0x141324fa5 sub_141239e90
 *   0x141324fcd sub_141347f40
 *   0x141324fe5 sub_141347ed0
 *   0x141324ff3 sub_141205320
 *   0x141325008 sub_141205400
 *   0x141325012 sub_141205390
 *   0x141325023 sub_141205150
 * structure: 11 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4110 "providers\\implementations\\signature\\eddsa_sig.c"
 *   0x141ff4150 "eddsa_digest_signverify_init"
 * interface:
 *   signature: i32@rax eddsa_digest_signverify_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141324e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324e40_2) == 100, "");

struct s_141324e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141324e40_2 * */
    uint8_t _pad_0x10[256];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324e40_0) == 288, "");

// 0x141324e40 eddsa_digest_signverify_init (513 bytes)
// likely: the result (heuristic)
int32_t eddsa_digest_signverify_init(struct s_141324e40_0 *a1, void *a2, struct s_141324e40_2 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_48[64];

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a2 == NULL || *(uint8_t *)a2 == 0) {
        if (a3 != NULL) {
            if ((uint32_t)sub_14123a050(a3) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", 112, "eddsa_digest_signverify_init");
                sub_1411f1b40(57, 0xc0103, 0) /* likely */;
                return 0;
            }
            a1->f0x118_64 = 0;
            v1 = sub_1412054c0(local_48, (void *)a1 + 16, 256);
            v2 = a3->f0x60_32;
            if (v2 == 2) {
                if ((uint32_t)v1 == 0) goto L_b20;
                v3 = sub_141347ed0(local_48, 0xffffffff);
            } else {
                if (v2 != 3) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", 134, "eddsa_digest_signverify_init");
                    sub_1411f1b40(57, 0xc0103, 0) /* likely */;
                    sub_141239e90(a3);
                    return 0;
                }
                if ((uint32_t)v1 == 0) goto L_b20;
                v3 = sub_141347f40(local_48, 0xffffffff);
            }
            if ((uint32_t)v3 != 0) {
                if ((uint32_t)sub_141205320(local_48) != 0) {
                    sub_141205400(local_48, (void *)a1 + 280);
                    a1->f0x110_64 = sub_141205390(local_48);
                }
            }
        L_b20:
            sub_141205150(local_48);
            a1->f0x8_64 = (uint64_t)a3;
        } else if (a1->f0x8_64 == (uint64_t)a3) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", (uint32_t)((uint64_t)a3 + 107), "eddsa_digest_signverify_init");
            sub_1411f1b40((uint32_t)((uint64_t)a3 + 57), (uint32_t)((uint64_t)a3 + 114), 0) /* likely */;
            return 0;
        }
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", 99, "eddsa_digest_signverify_init");
    sub_1411f1b40(57, 122, 0) /* likely */;
    return 0;
}

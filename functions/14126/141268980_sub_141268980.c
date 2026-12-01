/* sub_141268980 @ 0x141268980
 * source (likely, from 1 reporter call): crypto\dh\dh_pmeth.c:247
 * contains code of (likely; no name: none is this function's alone): pkey_dh_ctrl_str (crypto\dh\dh_pmeth.c:247)
 * 478 bytes, 19 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141268990 __chkstk
 *   0x1412689ab strcmp (import)
 *   0x1412689b7 atoi (import)
 *   0x1412689e0 strcmp (import)
 *   0x1412689f3 atoi (import)
 *   0x141268a20 strcmp (import)
 *   0x141268a33 sub_1411f29a0
 *   0x141268a3c sub_1411f1920
 *   0x141268a54 sub_1411f1a40
 *   0x141268a63 sub_1411f1b40
 *   0x141268a87 strcmp (import)
 *   0x141268a93 atoi (import)
 *   0x141268abc strcmp (import)
 *   0x141268ac8 atoi (import)
 *   0x141268af1 strcmp (import)
 *   0x141268afd atoi (import)
 *   0x141268b3f atoi (import)
 * tail calls:
 *   sub_14122b820
 *   sub_14122b780
 *   sub_14122b8c0
 *   sub_14122b960
 *   sub_14122b6a0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cb00 "dh_paramgen_type"
 *   0x141f8cb20 "dh_paramgen_prime_len"
 *   0x141f8cb38 "dh_param"
 *   0x141f8cb48 "dh_rfc5114"
 *   0x141f8cb58 "dh_paramgen_generator"
 *   0x141f8cb70 "dh_paramgen_subprime_len"
 *   0x141f8cb8c "dh_pad"
 *   0x141f94d80 "crypto\\dh\\dh_pmeth.c"
 *   0x141f94da8 "pkey_dh_ctrl_str"
 * interface:
 *   signature: i64@rax sub_141268980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141268980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141268980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268980_0) == 160, "");

struct s_141268980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268980_32) == 36, "");

// 0x141268980 sub_141268980 (478 bytes)
// likely: the result (heuristic)
uint64_t sub_141268980(struct s_141268980_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    struct s_141268980_32 *v3;

    __chkstk();
    if ((uint32_t)strcmp(a2, "dh_paramgen_prime_len") /* likely */ == 0) {
        return sub_14122b820(a1, (uint32_t)atoi(a3) /* likely */);
    }
    if ((uint32_t)strcmp(a2, "dh_rfc5114") /* likely */ != 0) {
        if ((uint32_t)strcmp(a2, "dh_param") /* likely */ != 0) {
            if ((uint32_t)strcmp(a2, "dh_paramgen_generator") /* likely */ == 0) {
                return sub_14122b780(a1, (uint32_t)atoi(a3) /* likely */);
            }
            if ((uint32_t)strcmp(a2, "dh_paramgen_subprime_len") /* likely */ == 0) {
                return sub_14122b8c0(a1, (uint32_t)atoi(a3) /* likely */);
            }
            if ((uint32_t)strcmp(a2, "dh_paramgen_type") /* likely */ == 0) {
                v1 = atoi(a3) /* likely */;
                return sub_14122b960(a1, (uint32_t)v1);
            }
            v2 = 0;
            do {
                if (*(uint8_t *)(a2 + v2) != *(uint8_t *)("dh_pad" + v2)) {
                    return 0xfffffffe;
                }
                v2 = v2 + 1;
            } while (v2 != 7);
            return sub_14122b6a0(a1, (uint32_t)atoi(a3, "dh_pad") /* likely */);
        }
        v3 = (struct s_141268980_32 *)a1->f0x98_64;
        v4 = sub_1411f29a0(a3);
        if ((uint32_t)v4 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dh\\dh_pmeth.c", 247, "pkey_dh_ctrl_str");
            sub_1411f1b40(5, 110, 0) /* likely */;
            return 0xfffffffe;
        }
    } else {
        v3 = (struct s_141268980_32 *)a1->f0x98_64;
        v4 = atoi(a3) /* likely */;
        if ((uint32_t)v4 > 3) {
            return 0xfffffffe;
        }
    }
    v3->f0x20_32 = v4;
    return 1;
}

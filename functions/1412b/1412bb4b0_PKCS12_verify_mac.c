/* PKCS12_verify_mac @ 0x1412bb4b0
 * name: PKCS12_verify_mac (string, likely)
 * source (likely, from 2 reporter calls): crypto\pkcs12\p12_mutl.c:182-186
 * name from strings (likely, unique): "PKCS12_verify_mac" in crypto\pkcs12\p12_mutl.c:182-186
 * 274 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bb4b7 __chkstk
 *   0x1412bb4db sub_1411f1920
 *   0x1412bb4f3 sub_1411f1a40
 *   0x1412bb504 sub_1411f1b40
 *   0x1412bb516 __security_check_cookie
 *   0x1412bb53c pkcs12_gen_mac
 *   0x1412bb545 sub_1411f1920
 *   0x1412bb55d sub_1411f1a40
 *   0x1412bb579 sub_14127a4f0
 *   0x1412bb583 sub_14119d490
 *   0x1412bb59b sub_14028ee20
 *   0x1412bb5ab sub_14000b770
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc32f8 "crypto\\pkcs12\\p12_mutl.c"
 *   0x141fc3330 "PKCS12_verify_mac"
 * interface:
 *   signature: i32@rax PKCS12_verify_mac(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412bb4b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412bb4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb4b0_0) == 16, "");

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x1412bb4b0 PKCS12_verify_mac (274 bytes)
// likely: the result (heuristic)
int32_t PKCS12_verify_mac(struct s_1412bb4b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[64];

    __chkstk();
    if (a1->f0x8_64 != 0) {
        if ((uint32_t)pkcs12_gen_mac(a1, a2, a3, local_58, &local_68, 0) != 0) {
            sub_14127a4f0(*(uint64_u *)a1->f0x8_64, 0, &local_60);
            v1 = sub_14119d490(local_60);
            v2 = local_68;
            if (v2 != (uint32_t)v1) {
                return 0;
            }
            if ((uint32_t)sub_14000b770(local_58, sub_14028ee20(local_60), v2) != 0) {
                return 0;
            }
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_mutl.c", 186, "PKCS12_verify_mac");
        v3 = 109;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_mutl.c", 182, "PKCS12_verify_mac");
        v3 = 108;
    }
    sub_1411f1b40(35, v3, 0) /* likely */;
    return 0;
}

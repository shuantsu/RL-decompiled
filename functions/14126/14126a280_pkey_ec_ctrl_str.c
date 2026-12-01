/* pkey_ec_ctrl_str @ 0x14126a280
 * name: pkey_ec_ctrl_str (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_pmeth.c:403-419
 * name from strings (likely, unique): "pkey_ec_ctrl_str" in crypto\ec\ec_pmeth.c:403-419
 * 484 bytes, 18 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126a290 __chkstk
 *   0x14126a2ab strcmp (import)
 *   0x14126a2b7 sub_141272420
 *   0x14126a2c3 sub_1411f29a0
 *   0x14126a2cf sub_1411f20e0
 *   0x14126a2d8 sub_1411f1920
 *   0x14126a2f0 sub_1411f1a40
 *   0x14126a300 sub_1411f1b40
 *   0x14126a33a strcmp (import)
 *   0x14126a34d strcmp (import)
 *   0x14126a379 strcmp (import)
 *   0x14126a3aa strcmp (import)
 *   0x14126a3b6 sub_1411f9a40
 *   0x14126a3c0 sub_1411f1920
 *   0x14126a3d8 sub_1411f1a40
 *   0x14126a3e9 sub_1411f1b40
 *   0x14126a424 strcmp (import)
 *   0x14126a430 atoi (import)
 * tail calls:
 *   sub_1412c0000
 *   sub_1412bffc0
 *   sub_1412bffc0
 *   sub_1412c0130
 *   sub_1412c0040
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63a40 "named_curve"
 *   0x141f8cbd8 "ec_param_enc"
 *   0x141f8cbe8 "ec_paramgen_curve"
 *   0x141f8cc00 "ecdh_cofactor_mode"
 *   0x141f8cc30 "ecdh_kdf_md"
 *   0x141f8d148 "explicit"
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f950a0 "pkey_ec_ctrl_str"
 * interface:
 *   signature: i64@rax pkey_ec_ctrl_str(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

// 0x14126a280 pkey_ec_ctrl_str (484 bytes)
// likely: the result (heuristic)
uint64_t pkey_ec_ctrl_str(struct s_141218370_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if ((uint32_t)strcmp(a2, "ec_paramgen_curve") /* likely */ == 0) {
        v1 = sub_141272420(a3);
        if ((uint32_t)v1 == 0) {
            v1 = sub_1411f29a0(a3);
            if ((uint32_t)v1 == 0) {
                v1 = sub_1411f20e0(a3);
                if ((uint32_t)v1 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 403, "pkey_ec_ctrl_str");
                    sub_1411f1b40(16, 141, 0) /* likely */;
                    return 0;
                }
            }
        }
        return sub_1412c0000(a1, (uint32_t)v1);
    }
    if ((uint32_t)strcmp(a2, "ec_param_enc") /* likely */ != 0) {
        if ((uint32_t)strcmp(a2, "ecdh_kdf_md") /* likely */ == 0) {
            v2 = sub_1411f9a40(a3);
            if (v2 != 0) {
                return sub_1412c0130(a1, v2);
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 419, "pkey_ec_ctrl_str");
            sub_1411f1b40(16, 151, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)strcmp(a2, "ecdh_cofactor_mode") /* likely */ == 0) {
            return sub_1412c0040(a1, (uint32_t)atoi(a3) /* likely */);
        }
    } else {
        if ((uint32_t)strcmp(a3, "explicit") /* likely */ == 0) {
            return sub_1412bffc0(a1, 0);
        }
        v3 = strcmp(a3, "named_curve") /* likely */;
        if ((uint32_t)v3 == 0) {
            return sub_1412bffc0(a1, (uint32_t)(v3 + 1));
        }
    }
    return 0xfffffffe;
}

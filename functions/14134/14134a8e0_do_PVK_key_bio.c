/* do_PVK_key_bio @ 0x14134a8e0
 * name: do_PVK_key_bio (string, likely)
 * source (likely, from 7 reporter calls): crypto\pem\pvkfmt.c:767-949
 * name from strings (likely, unique-among): "do_PVK_key_bio" in crypto\pem\pvkfmt.c:928-943
 * also contains code of (likely, inlined): ossl_do_PVK_header (crypto\pem\pvkfmt.c:767-784, in 2 functions)
 * 851 bytes, 20 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134a8eb __chkstk
 *   0x14134a94b sub_1411e3390
 *   0x14134a955 sub_1411f1920
 *   0x14134a96d sub_1411f1a40
 *   0x14134a97c sub_1411f1b40
 *   0x14134a9cf sub_1411f1920
 *   0x14134a9e7 sub_1411f1a40
 *   0x14134a9f6 sub_1411f1b40
 *   0x14134aaa5 sub_1411f1920
 *   0x14134aabd sub_1411f1a40
 *   0x14134aacb sub_1411f1b40
 *   0x14134ab05 sub_1411e16d0
 *   0x14134ab12 sub_1411f1920
 *   0x14134ab2a sub_1411f1a40
 *   0x14134ab3a sub_1411f1b40
 *   0x14134ab74 __security_check_cookie
 *   0x14134ab95 sub_1411e3390
 *   0x14134ab9e sub_1411f1920
 *   0x14134abb6 sub_1411f1a40
 *   0x14134abc5 sub_1411f1b40
 *   0x14134ac0b do_PVK_body_key
 *   0x14134ac26 sub_1411e1820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe358 "ossl_do_PVK_header"
 *   0x141ffe380 "do_PVK_key_bio"
 * interface:
 *   signature: i64@rax do_PVK_key_bio(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

// 0x14134a8e0 do_PVK_key_bio (851 bytes)
// likely: the result (heuristic)
uint64_t do_PVK_key_bio(struct s_1411e3610_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v6;
    uint32_t v2, v3;
    int32_t v4;
    void *v5;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint8_t local_5c;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;

    __chkstk();
    local_88 = a5;
    local_90 = a6;
    v1 = a7;
    local_78 = a3;
    local_98 = v1;
    local_80 = a4;
    if ((uint32_t)sub_1411e3390(a1, &local_68, 24) == 24) {
        if ((((((((uint32_t)local_65 << 8) | local_66) << 8) | local_67) << 8) | local_68) == 0xb0b5f11e) {
            v2 = ((((((uint32_t)local_55 << 8) | local_56) << 8) | local_57) << 8) | local_58;
            v3 = ((((((uint32_t)local_51 << 8) | local_52) << 8) | local_53) << 8) | local_54;
            if (v3 > 0x19000 || v2 > 0x2800) {
                return 0;
            }
            if ((((((((uint32_t)local_59 << 8) | local_5a) << 8) | local_5b) << 8) | local_5c) != 0 && v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pvkfmt.c", 784, "ossl_do_PVK_header");
                sub_1411f1b40(v2 + 9, v2 + 121, 0) /* likely */;
                return 0;
            }
            v4 = v2 + v3;
            v5 = (void *)sub_1411e16d0((int64_t)v4);
            if (v5 != NULL) {
                local_70 = (uint64_t)v5;
                if ((uint32_t)sub_1411e3390(a1, v5, (uint32_t)v4) == (uint32_t)v4) {
                    v6 = do_PVK_body_key(&local_70, v2, v3, a2, local_78, local_80, local_88, local_90, local_98);
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pvkfmt.c", 943, "do_PVK_key_bio");
                    sub_1411f1b40(9, 124, 0) /* likely */;
                    v6 = 0;
                }
                sub_1411e1820(v5, (int64_t)v4, "crypto\\pem\\pvkfmt.c", 949) /* likely */;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pvkfmt.c", 938, "do_PVK_key_bio");
                sub_1411f1b40((uint32_t)((uint64_t)v5 + 9), 0xc0100, 0) /* likely */;
                v6 = 0;
            }
            return v6;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 767, "ossl_do_PVK_header");
        sub_1411f1b40(9, 116, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\pem\\pvkfmt.c", 928, "do_PVK_key_bio");
    sub_1411f1b40(9, 124, 0) /* likely */;
    return 0;
}

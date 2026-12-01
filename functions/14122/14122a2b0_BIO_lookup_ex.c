/* BIO_lookup_ex @ 0x14122a2b0
 * name: BIO_lookup_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\bio\bio_addr.c:670-738
 * name from strings (likely, unique): "BIO_lookup_ex" in crypto\bio\bio_addr.c:670-738
 * 467 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122a2c4 __chkstk
 *   0x14122a2f2 BIO_sock_init
 *   0x14122a36e sub_14122ae00
 *   0x14122a388 (indirect)
 *   0x14122a38e ordinal_112 (import)
 *   0x14122a3ba sub_1411f1920
 *   0x14122a3d2 sub_1411f1a40
 *   0x14122a3de sub_14122b5e0
 *   0x14122a3f0 sub_1411f1b40
 *   0x14122a3fc sub_1411f1920
 *   0x14122a414 sub_1411f1a40
 *   0x14122a425 sub_1411f1b40
 *   0x14122a43d sub_1411f1920
 *   0x14122a455 sub_1411f1a40
 *   0x14122a465 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f855a8 "crypto\\bio\\bio_addr.c"
 *   0x141f855e8 "BIO_lookup_ex"
 * globals:
 *   0x14251a430 g_14251a430 read|write 8
 * interface:
 *   signature: i32@rax BIO_lookup_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122a2b0 BIO_lookup_ex (467 bytes)
// likely: the result (heuristic)
int32_t BIO_lookup_ex(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    uint64_t v4, v6;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    __chkstk();
    if (a4 > 23 || !(((uint32_t)0x800005 >> (a4 & 0x1f)) & 1)) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_addr.c", 670, "BIO_lookup_ex");
        sub_1411f1b40(32, 131, 0) /* likely */;
        v1 = 0;
    } else {
        if ((uint32_t)BIO_sock_init() != 1) {
            return 0;
        }
        v2 = a5;
        local_48 = 0;
        local_44 = a4;
        local_40 = v2;
        local_3c = 0;
        local_38 = 0;
        local_28 = 0;
        if (a1 == 0 || a4 != 0) {
            v3 = 0;
        } else {
            local_48 = 1024;
            v3 = 1024;
        }
        if (a3 == 1) {
            local_48 = v3 | a3;
        }
        v4 = a6;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)&g_14251a430;
            if (v6 == 0) {
                v6 = sub_14122ae00(0);
                *(uint64_u *)&g_14251a430 = v6;
            }
            v7 = (uint32_t)((fn_t)v6)(a1, a2, &local_48, v4) /* likely */;
            ((fn_t)*(uint64_u *)&g_141a4bde8)(v7) /* likely */;
            if (v7 == 0) {
                v1 = 1;
                break;
            }
            if (v7 == 8) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_addr.c", 723, "BIO_lookup_ex");
                sub_1411f1b40(32, 0xc0100, 0) /* likely */;
                v1 = 0;
                break;
            }
            v8 = local_48;
            if (!((v8 >> 10) & 1)) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_addr.c", 738, "BIO_lookup_ex");
                sub_1411f1b40(32, 0x80002, sub_14122b5e0(v5 != 0 ? v5 : v7) /* likely */) /* likely */;
                v1 = 0;
                break;
            }
            local_48 = (v8 & 0xfffffbff) | 4;
            v5 = v7;
        }
    }
    return v1;
}

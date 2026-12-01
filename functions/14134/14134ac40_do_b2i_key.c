/* do_b2i_key @ 0x14134ac40
 * name: do_b2i_key (string, likely)
 * source (likely, from 3 reporter calls): crypto\pem\pvkfmt.c:290-306
 * name from strings (likely, unique): "do_b2i_key" in crypto\pem\pvkfmt.c:290-306
 * 315 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134ac50 __chkstk
 *   0x14134ac81 ossl_do_blob_header
 *   0x14134ac8a sub_1411f1920
 *   0x14134aca2 sub_1411f1a40
 *   0x14134acfc sub_1411f1920
 *   0x14134ad14 sub_1411f1a40
 *   0x14134ad2a sub_14134bb70
 *   0x14134ad31 sub_14134b910
 *   0x14134ad3b sub_1411f1920
 *   0x14134ad53 sub_1411f1a40
 *   0x14134ad64 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe2d0 "do_b2i_key"
 * interface:
 *   signature: i64@rax do_b2i_key(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134ac40 do_b2i_key (315 bytes)
// likely: the result (heuristic)
uint64_t do_b2i_key(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7;
    uint8_t local_18[8];
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    local_10 = *(uint64_u *)a1;
    if ((int32_t)ossl_do_blob_header(&local_10, a2, local_18, &shadow_0, a3, a4) > 0) {
        v1 = shadow_0;
        v2 = *(uint32_u *)a3;
        v3 = *(uint32_u *)a4;
        v4 = (v1 + 7) >> 3;
        if (v2 == 0) {
            if (v3 == 0) {
                v5 = ((v1 + 15) >> 4) * 5 + ((uint64_t)(v4 + 2) << 1);
            } else {
                v5 = v4 + 4;
            }
        } else if (v3 == 0) {
            v5 = ((uint64_t)v4 << 1) + 64;
        } else {
            v5 = v4 * 3 + 44;
        }
        if (a2 - 16 >= v5) {
            if (v2 != 0) {
                v6 = sub_14134b910(&local_10, v1, v3);
            } else {
                v6 = sub_14134bb70(&local_10, v1, v3);
            }
            if (v6 != 0) {
                return v6;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", 306, "do_b2i_key");
            v7 = 110;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", 295, "do_b2i_key");
            v7 = 123;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 290, "do_b2i_key");
        v7 = 122;
    }
    sub_1411f1b40(9, v7, 0) /* likely */;
    return 0;
}

/* aes_ocb_block_update_internal @ 0x1413027e0
 * name: aes_ocb_block_update_internal (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\ciphers\cipher_aes_ocb.c:175-194
 * name from strings (likely, unique): "aes_ocb_block_update_internal" in providers\implementations\ciphers\cipher_aes_ocb.c:175-194
 * 550 bytes, 20 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413027ff __chkstk
 *   0x14130283f sub_14133faa0
 *   0x141302859 sub_1411f1920
 *   0x141302871 sub_1411f1a40
 *   0x14130287f sub_1411f1b40
 *   0x14130289a (indirect)
 *   0x1413028a5 sub_1411f1920
 *   0x1413028bd sub_1411f1a40
 *   0x1413028cc sub_1411f1b40
 *   0x14130290a sub_1411f1920
 *   0x141302922 sub_1411f1a40
 *   0x141302931 sub_1411f1b40
 *   0x14130294e (indirect)
 *   0x141302959 sub_1411f1920
 *   0x141302971 sub_1411f1a40
 *   0x141302980 sub_1411f1b40
 *   0x1413029c4 sub_14133fc50
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe2930 "providers\\implementations\\ciphers\\cipher_aes_ocb.c"
 *   0x141fe2968 "aes_ocb_block_update_internal"
 * interface:
 *   signature: i32@rax aes_ocb_block_update_internal(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301c10_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413027e0 aes_ocb_block_update_internal (550 bytes)
// likely: the result (heuristic)
int32_t aes_ocb_block_update_internal(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2;
    bool v3;

    __chkstk();
    if (*(uint64_u *)a3 == 0) {
        v1 = a8 & 0xfffffffffffffff0;
        v2 = 0;
    } else {
        v1 = sub_14133faa0(a2, a3, 16, &a7, &a8);
        if (*(uint64_u *)a3 != 16) {
            v2 = 0;
        } else {
            if (a6 <= 15) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 175, "aes_ocb_block_update_internal");
                sub_1411f1b40(57, 106, 0) /* likely */;
                return 0;
            }
            if ((uint32_t)((fn_t)a9)(a1, a2, a4, 16) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 179, "aes_ocb_block_update_internal");
                sub_1411f1b40(57, 102, 0) /* likely */;
                return 0;
            }
            *(uint64_u *)a3 = 0;
            if (a4 == 0) {
                v2 = 16;
            } else {
                v2 = 16;
                a4 = a4 + 16;
            }
        }
    }
    if (v1 != 0) {
        v2 = v2 + v1;
        if (a6 < v2) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 190, "aes_ocb_block_update_internal");
            sub_1411f1b40(57, 106, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)((fn_t)a9)(a1, a7, a4, v1) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 194, "aes_ocb_block_update_internal");
            sub_1411f1b40(57, 102, 0) /* likely */;
            return 0;
        }
        a7 = a7 + v1;
        a8 = a8 - v1;
    }
    if (a8 != 0) {
        if ((uint32_t)sub_14133fc50(a2, a3, 16, &a7, &a8) == 0) {
            return 0;
        }
    }
    v3 = a8 == 0;
    *(uint64_u *)a5 = v2;
    return (uint32_t)v3;
}

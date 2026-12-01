/* aes_wrap_cipher_internal @ 0x1413038d0
 * name: aes_wrap_cipher_internal (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_wrp.c:192-196
 * name from strings (likely, unique): "aes_wrap_cipher_internal" in providers\implementations\ciphers\cipher_aes_wrp.c:192-196
 * 350 bytes, 25 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413038d7 __chkstk
 *   0x141303902 sub_1411f1920
 *   0x14130391a sub_1411f1a40
 *   0x14130393f sub_1411f1920
 *   0x14130395b sub_1411f1920
 *   0x1413039bd (indirect)
 *   0x1413039c9 sub_1411f1920
 *   0x1413039e1 sub_1411f1a40
 *   0x1413039f5 sub_1411f1920
 *   0x141303a0d sub_1411f1a40
 *   0x141303a1e sub_1411f1b40
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe3950 "providers\\implementations\\ciphers\\cipher_aes_wrp.c"
 *   0x141fe3998 "aes_wrap_cipher_internal"
 * interface:
 *   signature: i64@rax aes_wrap_cipher_internal(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413038d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413038d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[52];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[379];
            uint64_t f0x1b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413038d0_0) == 448, "");

// 0x1413038d0 aes_wrap_cipher_internal (350 bytes)
// likely: the result (heuristic)
uint64_t aes_wrap_cipher_internal(struct s_1413038d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    __chkstk();
    v1 = a1->f0x3c_32 & 1;
    if (a3 == 0) {
        return 0;
    }
    if (a4 != 0) {
        v2 = a1->f0x3c_32 & 2;
        if (v2 == 0) {
            if (a4 >= 16) {
                v3 = (uint32_t)a4 & 7;
                if (v3 == 0) {
                    v4 = v3;
                    goto L_b10;
                }
            }
            sub_1411f1920();
            v5 = 162;
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", v5, "aes_wrap_cipher_internal");
            v6 = 230;
            sub_1411f1b40(57, v6, 0) /* likely */;
            return 0xffffffff;
        }
        v4 = (uint32_t)a4 & 7;
    L_b10:
        if (v1 != 0 || v4 == 0) {
            if (a2 == 0) {
                if (v2 == 0) {
                    return (uint32_t)(a4 - 8);
                }
                if (v1 != 0) {
                    a4 = (a4 + 7) & 0xfffffffffffffff8;
                }
                return (uint32_t)(a4 + 8);
            }
            v7 = ((fn_t)a1->f0x1b8_64)((void *)a1 + 192, (a1->f0x3c_8 & 4) == 0 ? 0 : (uint64_t)a1 + 148, a2, a3, a4, a1->f0x0_64) /* likely */;
            if (v7 != 0) {
                if (v7 < 0x80000000) {
                    return v7;
                }
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 196, "aes_wrap_cipher_internal");
                v6 = 217;
            } else {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 192, "aes_wrap_cipher_internal");
                v6 = 102;
            }
        } else {
            sub_1411f1920();
            v8 = 168;
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", v8, "aes_wrap_cipher_internal");
            v6 = 230;
        }
    } else {
        sub_1411f1920();
        v9 = 156;
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", v9, "aes_wrap_cipher_internal");
        v6 = 230;
    }
    sub_1411f1b40(57, v6, 0) /* likely */;
    return 0xffffffff;
}

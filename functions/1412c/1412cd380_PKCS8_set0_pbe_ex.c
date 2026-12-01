/* PKCS8_set0_pbe_ex @ 0x1412cd380
 * name: PKCS8_set0_pbe_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\pkcs12\p12_p8e.c:87
 * name from strings (likely, unique): "PKCS8_set0_pbe_ex" in crypto\pkcs12\p12_p8e.c:87
 * 261 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cd395 __chkstk
 *   0x1412cd3a8 sub_1412830b0
 *   0x1412cd3da PKCS12_item_i2d_encrypt_ex
 *   0x1412cd3e7 sub_1411f1920
 *   0x1412cd3fd sub_1411f1a40
 *   0x1412cd40b sub_1411f1b40
 *   0x1412cd425 sub_1411e1a00
 *   0x1412cd42f sub_1411f1920
 *   0x1412cd447 sub_1411f1a40
 *   0x1412cd458 sub_1411f1b40
 *   0x1412cd460 sub_1411f0cf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4c18 "crypto\\pkcs12\\p12_p8e.c"
 *   0x141fc4c30 "PKCS8_set0_pbe_ex"
 * interface:
 *   signature: i64@rax PKCS8_set0_pbe_ex(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cd380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412bb110_0 * */
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cd380_32) == 16, "");

// 0x1412cd380 PKCS8_set0_pbe_ex (261 bytes)
// likely: the result (heuristic)
uint64_t PKCS8_set0_pbe_ex(void *a1, uint32_t a2, uint64_t a3, struct s_1412bb110_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_141242ee0_0 *v3;
    struct s_1412cd380_32 *v4;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (struct s_141242ee0_0 *)PKCS12_item_i2d_encrypt_ex(a4, sub_1412830b0(), a1, a2, a3, 1, v1, v2);
    if (v3 != NULL) {
        v4 = (struct s_1412cd380_32 *)sub_1411e1a00(16);
        if (v4 != NULL) {
            v4->f0x0_64 = (uint64_t)a4;
            v4->f0x8_64 = (uint64_t)v3;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_p8e.c", 87, "PKCS8_set0_pbe_ex");
            sub_1411f1b40(35, 0xc0100, 0) /* likely */;
            sub_1411f0cf0(v3);
            v4 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_p8e.c", (uint32_t)((uint64_t)v3 + 80), "PKCS8_set0_pbe_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 35), (uint32_t)((uint64_t)v3 + 103), 0) /* likely */;
        v4 = NULL;
    }
    return (uint64_t)v4;
}

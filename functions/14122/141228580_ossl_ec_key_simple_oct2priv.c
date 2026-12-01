/* ossl_ec_key_simple_oct2priv @ 0x141228580
 * name: ossl_ec_key_simple_oct2priv (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_key.c:947-952
 * name from strings (likely, unique): "ossl_ec_key_simple_oct2priv" in crypto\ec\ec_key.c:947-952
 * 231 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228590 __chkstk
 *   0x1412285aa sub_1412149f0
 *   0x1412285b8 sub_1411f1920
 *   0x1412285d0 sub_1411f1a40
 *   0x1412285e1 sub_1411f1b40
 *   0x141228600 sub_141213be0
 *   0x14122860e sub_1411f1920
 *   0x141228626 sub_1411f1a40
 *   0x141228637 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f85398 "ossl_ec_key_simple_oct2priv"
 * interface:
 *   signature: i32@rax ossl_ec_key_simple_oct2priv(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141213be0_2 * */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228580_0) == 112, "");

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x141228580 ossl_ec_key_simple_oct2priv (231 bytes)
// likely: the result (heuristic)
int32_t ossl_ec_key_simple_oct2priv(struct s_141228580_0 *a1, void *a2, uint32_t a3)
{
    struct s_141213be0_2 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141213be0_2 *)a1->f0x28_64;
    if (v1 == NULL) {
        v1 = (struct s_141213be0_2 *)sub_1412149f0();
        a1->f0x28_64 = (uint64_t)v1;
        if (v1 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_key.c", 947, "ossl_ec_key_simple_oct2priv");
            sub_1411f1b40(16, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    v2 = sub_141213be0(a2, a3, v1);
    a1->f0x28_64 = v2;
    if (v2 != 0) {
        a1->f0x68_64 = a1->f0x68_64 + 1;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 952, "ossl_ec_key_simple_oct2priv");
    sub_1411f1b40(16, 0x80003, 0) /* likely */;
    return 0;
}

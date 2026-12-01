/* tls_construct_ctos_padding @ 0x1411dcb50
 * name: tls_construct_ctos_padding (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:921-961
 * name from strings (likely, unique): "tls_construct_ctos_padding" in ssl\statem\extensions_clnt.c:921-961
 * 421 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dcb5b __chkstk
 *   0x1411dcb8a sub_141205400
 *   0x1411dcb93 sub_1411f1920
 *   0x1411dcbab sub_1411f1a40
 *   0x1411dcbc0 sub_1411a0480
 *   0x1411dcc01 sub_1411a5750
 *   0x1411dcc0e sub_1411f3b90
 *   0x1411dcc70 sub_1412058f0
 *   0x1411dcc8c sub_141205c60
 *   0x1411dcca1 memset (import)
 *   0x1411dccb6 sub_1411f1920
 *   0x1411dccce sub_1411f1a40
 *   0x1411dcce3 sub_1411a0480
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f644f8 "tls_construct_ctos_padding"
 * interface:
 *   signature: i32@rax tls_construct_ctos_padding(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dcb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_1411dcb50_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[56];
    uint8_t f0x9e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcb50_0) == 2529, "");

struct s_141205400_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dcb50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[748];
    uint64_t f0x2f0_64; /* struct s_1411dcb50_33 * */
    uint8_t _pad_0x2f8[56];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcb50_32) == 824, "");

struct s_1411dcb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcb50_33) == 68, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dcb50 tls_construct_ctos_padding (421 bytes)
// likely: the result (heuristic)
int32_t tls_construct_ctos_padding(struct s_1411dcb50_0 *a1, struct s_141205400_0 *a2)
{
    struct s_1411dcb50_32 *v1;
    uint64_t v2, v5, v6;
    struct s_1411dcb50_33 *v3;
    struct s_1411f3b90_0 *v4;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((a1->f0x9e0_8 & 0x10) == 0) {
        return 2;
    }
    if ((uint32_t)sub_141205400(a2, &shadow_0) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 921, "tls_construct_ctos_padding");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v1 = (struct s_1411dcb50_32 *)a1->f0x910_64;
    if (v1->f0x0_32 != 772) {
        v2 = shadow_0;
    } else if (v1->f0x330_64 == 0) {
        v2 = shadow_0;
    } else {
        v3 = (struct s_1411dcb50_33 *)v1->f0x2f0_64;
        if (v3 == NULL) {
            v2 = shadow_0;
        } else {
            v4 = (struct s_1411f3b90_0 *)sub_1411a5750(a1->f0x9a0_64, (uint8_t)v3->f0x40_32);
            if (v4 == NULL) {
                v2 = shadow_0;
            } else {
                v5 = sub_1411f3b90(v4);
                v2 = (int32_t)v5 + *(uint64_u *)(a1->f0x910_64 + 816) + (shadow_0 + 15);
            }
        }
    }
    if (v2 - 256 > 255) {
        return 1;
    }
    if (512 - v2 < 5) {
        v6 = 1;
    } else {
        v6 = 508 - v2;
    }
    shadow_0 = v6;
    if ((uint32_t)sub_1412058f0(a2, 21, 2) != 0) {
        if ((uint32_t)sub_141205c60(a2, shadow_0, &local_18, 2) != 0) {
            memset(local_18, 0, shadow_0) /* likely */;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 961, "tls_construct_ctos_padding");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}

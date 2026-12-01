/* tls_construct_ctos_session_ticket @ 0x1411dd730
 * name: tls_construct_ctos_session_ticket (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions_clnt.c:270-288
 * name from strings (likely, unique): "tls_construct_ctos_session_ticket" in ssl\statem\extensions_clnt.c:272-288
 * 487 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dd740 __chkstk
 *   0x1411dd74e sub_1411aff60
 *   0x1411dd7c6 sub_1411e16d0
 *   0x1411dd7ec sub_1411f1920
 *   0x1411dd804 sub_1411f1a40
 *   0x1411dd819 sub_1411a0480
 *   0x1411dd83e memcpy (import)
 *   0x1411dd87d sub_1412058f0
 *   0x1411dd8a0 sub_141205cf0
 *   0x1411dd8be sub_1411f1920
 *   0x1411dd8d6 sub_1411f1a40
 *   0x1411dd8eb sub_1411a0480
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64330 "tls_construct_ctos_session_ticket"
 * interface:
 *   signature: i32@rax tls_construct_ctos_session_ticket(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dd730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[2256];
    uint64_t f0x910_64; /* struct s_1411dd730_32 * */
    uint8_t _pad_0x918[448];
    uint64_t f0xad8_64; /* struct s_1411dd730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd730_0) == 2784, "");

struct s_1411dd730_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[804];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd730_32) == 824, "");

struct s_1411dd730_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd730_33) == 16, "");

// 0x1411dd730 tls_construct_ctos_session_ticket (487 bytes)
// likely: the result (heuristic)
int32_t tls_construct_ctos_session_ticket(struct s_1411dd730_0 *a1, struct s_1412058f0_0 *a2)
{
    struct s_1411dd730_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1411dd730_33 *v3, *v6;

    __chkstk();
    if ((uint32_t)sub_1411aff60(a1) == 0) {
        return 2;
    }
    if (a1->f0x3c_32 == 0) {
        v1 = (struct s_1411dd730_32 *)a1->f0x910_64;
        if (v1 != NULL && v1->f0x328_64 != 0 && v1->f0x0_32 != 772) {
            v2 = v1->f0x330_64;
            goto L_b12;
        }
    }
    if (a1->f0x910_64 != 0) {
        v3 = (struct s_1411dd730_33 *)a1->f0xad8_64;
        if (v3 != NULL && v3->f0x8_64 != 0) {
            v2 = v3->f0x0_16;
            v4 = sub_1411e16d0(v2);
            *(uint64_u *)(a1->f0x910_64 + 808) = v4;
            v5 = *(uint64_u *)(a1->f0x910_64 + 808);
            if (v5 != 0) {
                memcpy(v5, *(uint64_u *)(a1->f0xad8_64 + 8), v2) /* likely */;
                *(uint64_u *)(a1->f0x910_64 + 816) = v2;
                goto L_b12;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 272, "tls_construct_ctos_session_ticket");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    v2 = 0;
    goto L_b15;
L_b12:
    if (v2 == 0) {
    L_b15:
        v6 = (struct s_1411dd730_33 *)a1->f0xad8_64;
        if (v6 != NULL && v6->f0x8_64 == 0) {
            return 2;
        }
    }
    if ((uint32_t)sub_1412058f0(a2, 35, 2) != 0) {
        if ((uint32_t)sub_141205cf0(a2, *(uint64_u *)(a1->f0x910_64 + 808), v2, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 288, "tls_construct_ctos_session_ticket");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}

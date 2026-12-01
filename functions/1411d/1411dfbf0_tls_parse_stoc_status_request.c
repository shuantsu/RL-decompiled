/* tls_parse_stoc_status_request @ 0x1411dfbf0
 * name: tls_parse_stoc_status_request (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:1398-1402
 * name from strings (likely, unique): "tls_parse_stoc_status_request" in ssl\statem\extensions_clnt.c:1398-1402
 * 262 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dfbf7 __chkstk
 *   0x1411dfc1b sub_1411f1920
 *   0x1411dfc33 sub_1411f1a40
 *   0x1411dfc46 sub_1411a0480
 *   0x1411dfc7d sub_1411f1920
 *   0x1411dfc95 sub_1411f1a40
 *   0x1411dfca8 sub_1411a0480
 * tail calls:
 *   sub_1411cc240
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f645f8 "tls_parse_stoc_status_request"
 * interface:
 *   signature: i32@rax tls_parse_stoc_status_request(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dfbf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfbf0_1) == 16, "");

struct s_1411dfbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411dfbf0_32 * */
    uint8_t _pad_0x10[2632];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[16];
    uint32_t f0xa6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfbf0_0) == 2672, "");

struct s_1411dfbf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411dfbf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfbf0_32) == 200, "");

struct s_1411dfbf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfbf0_33) == 100, "");

// 0x1411dfbf0 tls_parse_stoc_status_request (262 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_status_request(struct s_1411dfbf0_0 *a1, struct s_1411dfbf0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1411dfbf0_32 *v2;
    bool v3;
    int32_t v4, v5;

    v1 = a5;
    __chkstk();
    if (a3 == 0x4000) {
        return 1;
    }
    if (a1->f0xa58_32 != 1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1398, "tls_parse_stoc_status_request");
        sub_1411a0480(a1, 110, 110, 0);
        return 0;
    }
    v2 = (struct s_1411dfbf0_32 *)a1->f0x8_64;
    v3 = (*(uint32_u *)(v2->f0xc0_64 + 96) & 8) != 0;
    if (!v3) {
        v4 = v2->f0x0_32;
        if (v4 >= 772 && v4 != 65536) goto L_1411dfcb9;
    }
    if (a2->f0x8_64 != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1402, "tls_parse_stoc_status_request");
        sub_1411a0480(a1, 50, 110, 0);
        return 0;
    }
    if (v3) {
        a1->f0xa6c_32 = 1;
        return 1;
    }
L_1411dfcb9:
    v5 = v2->f0x0_32;
    if (v5 < 772 || v5 == 65536) {
        a1->f0xa6c_32 = 1;
    } else if (v1 == 0) {
        return sub_1411cc240(a1, a2);
    }
    return 1;
}

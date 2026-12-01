/* sub_1411cbcb0 @ 0x1411cbcb0
 * source (likely, from 1 reporter call): ssl\statem\statem_clnt.c:3587
 * contains code of (likely; no name: none is this function's alone): tls_construct_next_proto (ssl\statem\statem_clnt.c:3587)
 * 216 bytes, 4 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cbcc0 __chkstk
 *   0x1411cbcfd sub_141205cf0
 *   0x1411cbd17 sub_141205c60
 *   0x1411cbd2a memset (import)
 *   0x1411cbd44 sub_1411f1920
 *   0x1411cbd5c sub_1411f1a40
 *   0x1411cbd71 sub_1411a0480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62178 "tls_construct_next_proto"
 * interface:
 *   signature: i32@rax sub_1411cbcb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cbcb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64;
    uint64_t f0xb18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbcb0_0) == 2848, "");

struct s_141205c60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411cbcb0 sub_1411cbcb0 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1411cbcb0(struct s_1411cbcb0_0 *a1, struct s_141205c60_0 *a2)
{
    uint64_t v1, v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0xb18_64;
    v2 = a1->f0xb10_64;
    shadow_0 = 0;
    v3 = 32 - (uint64_t)((uint32_t)(v1 + 2) & 0x1f);
    if ((uint32_t)sub_141205cf0(a2, v2, v1, 1) != 0) {
        if ((uint32_t)sub_141205c60(a2, v3, &shadow_0, 1) != 0) {
            memset(shadow_0, 0, v3) /* likely */;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3587, "tls_construct_next_proto");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}

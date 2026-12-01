/* sub_1411d83b0 @ 0x1411d83b0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1460
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_next_proto_neg (ssl\statem\extensions_srvr.c:1460)
 * 249 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d83bb __chkstk
 *   0x1411d8409 (indirect)
 *   0x1411d841b sub_1412058f0
 *   0x1411d8437 sub_141205cf0
 *   0x1411d845a sub_1411f1920
 *   0x1411d8472 sub_1411f1a40
 *   0x1411d8487 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f640b0 "tls_construct_stoc_next_proto_neg"
 * interface:
 *   signature: i32@rax sub_1411d83b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d83b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1156];
    uint32_t f0x484_32;
    uint8_t _pad_0x488[1304];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d83b0_0) == 2472, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d83b0 sub_1411d83b0 (249 bytes)
// likely: the result (heuristic)
int32_t sub_1411d83b0(struct s_1411d83b0_0 *a1, struct s_1412058f0_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x484_32;
    a1->f0x484_32 = 0;
    if (v1 == 0) {
        return 2;
    }
    v2 = (void *)a1->f0x9a0_64;
    v3 = *(uint64_u *)(v2 + 688);
    if (v3 == 0) {
        return 2;
    }
    v4 = ((fn_t)v3)(a1, &local_18, &shadow_0, *(uint64_u *)(v2 + 696)) /* likely */;
    if ((uint32_t)v4 != 0) {
        return 1;
    }
    if ((uint32_t)sub_1412058f0(a2, 0x3374, (uint32_t)(v4 + 2)) != 0) {
        if ((uint32_t)sub_141205cf0(a2, local_18, shadow_0, 2) != 0) {
            a1->f0x484_32 = 1;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1460, "tls_construct_stoc_next_proto_neg");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}

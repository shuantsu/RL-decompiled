/* sub_1411bd230 @ 0x1411bd230
 * 104 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd240 __chkstk
 *   0x1411bd251 sub_1411a5e60
 *   0x1411bd283 ENGINE_load_ssl_client_cert
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411bd230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bd230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411bd230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd230_0) == 2472, "");

struct s_1411bd230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141228720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd230_32) == 512, "");

struct s_141228720_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd230 sub_1411bd230 (104 bytes)
// likely: the result (heuristic)
uint64_t sub_1411bd230(struct s_1411bd230_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411a5e60(a1);
    return ENGINE_load_ssl_client_cert(*(uint64_u *)(a1->f0x9a0_64 + 504), a1, v1, a2, a3, 0, 0, 0) /* likely */;
}

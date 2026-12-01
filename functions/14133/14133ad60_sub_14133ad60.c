/* sub_14133ad60 @ 0x14133ad60
 * source (likely, from 2 reporter calls): providers\implementations\storemgmt\file_store.c:158
 * contains code of (likely; no name: none is this function's alone): file_open_stream (providers\implementations\storemgmt\file_store.c:158, in 2 functions)
 * 199 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ad6b __chkstk
 *   0x14133ad76 sub_14133bbf0
 *   0x14133ada4 sub_1411e1a00
 *   0x14133add1 sub_14133b820
 *   0x14133add6 sub_1411f1920
 *   0x14133adee sub_1411f1a40
 *   0x14133adff sub_1411f1b40
 *   0x14133ae06 sub_14133b820
 *   0x14133ae10 sub_1411e2750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffc6d0 "providers\\implementations\\storemgmt\\file_store.c"
 *   0x141ffc708 "file_open_stream"
 * interface:
 *   signature: i64@rax sub_14133ad60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_14133ad60_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141176570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ad60_16) == 32, "");

// 0x14133ad60 sub_14133ad60 (199 bytes)
// likely: the result (heuristic)
void *sub_14133ad60(struct s_14133b960_0 *a1, uint64_t a2)
{
    struct s_141176570_0 *v1;
    struct s_14133ad60_16 *v2;

    __chkstk();
    v1 = (struct s_141176570_0 *)sub_14133bbf0(a1, a2);
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = (struct s_14133ad60_16 *)sub_1411e1a00(72);
    if (v2 == NULL) {
        sub_14133b820(0);
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 158, "file_open_stream");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
        sub_14133b820(0);
        sub_1411e2750(v1);
        return NULL;
    }
    v2->f0x10_32 = 0;
    v2->f0x0_64 = (uint64_t)a1;
    v2->f0x18_64 = (uint64_t)v1;
    return (void *)v2;
}

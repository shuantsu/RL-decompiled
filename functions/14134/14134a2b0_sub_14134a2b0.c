/* sub_14134a2b0 @ 0x14134a2b0
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\endecoder_common.c:100
 * 144 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134a2c6 __chkstk
 *   0x14134a2db sub_14133bbf0
 *   0x14134a2f0 asn1_d2i_read_bio
 *   0x14134a31b sub_1411e1720
 *   0x14134a323 sub_1411e2750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe260 "providers\\implementations\\encode_decode\\endecoder_common.c"
 * interface:
 *   signature: i64@rax sub_14134a2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_14134a2b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a2b0_32) == 16, "");

// 0x14134a2b0 sub_14134a2b0 (144 bytes)
// likely: the result (heuristic)
uint64_t sub_14134a2b0(struct s_14133b960_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_141176570_0 *v1;
    int32_t v2;
    struct s_14134a2b0_32 *v3;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = (struct s_141176570_0 *)sub_14133bbf0(a1, a2);
    if (v1 != NULL) {
        v2 = (uint32_t)asn1_d2i_read_bio(v1, &local_18);
        if (v2 >= 0) {
            v3 = (struct s_14134a2b0_32 *)local_18;
            *(uint64_u *)a3 = v3->f0x8_64;
            *(uint32_u *)a4 = v3->f0x0_32;
            sub_1411e1720();
        }
        sub_1411e2750(v1);
        v1 = (struct s_141176570_0 *)(uint64_t)(v2 > -1);
    }
    return (uint64_t)v1;
}

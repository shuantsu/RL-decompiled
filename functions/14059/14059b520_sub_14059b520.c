/* sub_14059b520 @ 0x14059b520
 * 189 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b550 sub_140839140
 *   0x14059b55b sub_14083e8b0
 *   0x14059b587 sub_14059b200
 *   0x14059b58f sub_140324820
 *   0x14059b5a4 sub_1403963c0
 *   0x14059b5b4 sub_140324820
 *   0x14059b5c7 sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c032c0 u"Unable to update mip from PNG, no data decoded"
 *   0x141c092a0 u"PNGLoader - Failed to decode image or payload was never take..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f69cc g_1424f69cc read 4
 * interface:
 *   signature: i64@rax sub_14059b520(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14059b200_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14059b520_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b520_2) == 12, "");

struct s_14059b200_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14059b520 sub_14059b520 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_14059b520(struct s_14059b200_0 *a1, uint32_t a2, struct s_14059b520_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (*(uint32_u *)&g_1424f69cc != 0) {
        return (uint64_t)a3;
    }
    sub_140839140(local_38, a3->f0x0_64, a3->f0x8_32);
    if ((uint32_t)sub_14083e8b0(local_38) == 0) {
        a3 = (struct s_14059b520_2 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unable to update mip from PNG, no data decoded") /* likely */;
    } else {
        v1 = local_28;
        local_28 = 0;
        sub_14059b200(a1, a2, v1, local_20, local_1c);
        a3 = (struct s_14059b520_2 *)sub_140324820(v1) /* likely */;
    }
    v2 = local_28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a3 = (struct s_14059b520_2 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PNGLoader - Failed to decode image or payload was never taken") /* likely */;
    }
    return (uint64_t)a3;
}

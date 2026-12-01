/* sub_14121f5f0 @ 0x14121f5f0
 * source (likely, from 1 reporter call): crypto\asn1\tasn_new.c:233
 * contains code of (likely; no name: none is this function's alone): asn1_template_new (crypto\asn1\tasn_new.c:233)
 * 216 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f605 __chkstk
 *   0x14121f619 (indirect)
 *   0x14121f63f sub_14121f530
 *   0x14121f664 sub_1411ec470
 *   0x14121f66e sub_1411f1920
 *   0x14121f686 sub_1411f1a40
 *   0x14121f697 sub_1411f1b40
 *   0x14121f6ae asn1_item_embed_new
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c38 "crypto\\asn1\\tasn_new.c"
 *   0x141f84c68 "asn1_template_new"
 * interface:
 *   signature: i64@rax sub_14121f5f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f5f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f5f0_1) == 32, "");

// 0x14121f5f0 sub_14121f5f0 (216 bytes)
// likely: the result (heuristic)
uint64_t sub_14121f5f0(uint64_t a1, struct s_14121f5f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = ((fn_t)a2->f0x18_64)() /* likely */;
    v2 = a2->f0x0_32;
    v3 = v2 & 0x1000;
    if (v3 != 0) {
        shadow_1 = a1;
        a1 = (uint64_t)&shadow_1;
    }
    if (((uint8_t)v2 & 1) == 0) {
        if ((v2 & 0x300) == 0) {
            if (((uint8_t)v2 & 6) == 0) {
                v4 = asn1_item_embed_new(a1, v1, v3, a3, a4) /* likely */;
                return v4;
            }
            v5 = sub_1411ec470();
            if (v5 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_new.c", 233, "asn1_template_new");
                sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                return 0;
            }
        } else {
            v5 = 0;
        }
        *(uint64_u *)a1 = v5;
        v4 = 1;
    } else {
        sub_14121f530(a1, a2);
        v4 = 1;
    }
    return v4;
}

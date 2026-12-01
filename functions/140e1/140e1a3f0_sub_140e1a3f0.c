/* sub_140e1a3f0 @ 0x140e1a3f0
 * 161 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1a42f sub_1402d7bd0
 *   0x140e1a455 sub_140324c10
 * tail calls:
 *   sub_140e1a850
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e1a3f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eba1b0; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_64, f0x2c0_32, f0x2c4_32 */

// 0x140e1a3f0 sub_140e1a3f0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_140e1a3f0(struct class_141eba1b0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x2c0_32;
    *(uint32_u *)&local_18[8] = *(uint32_u *)&local_18[8] & 0xfffffffe;
    *(uint64_u *)local_18 = a2;
    v2 = a1->f0x2c4_32;
    v3 = v1 + 1;
    a1->f0x2c0_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 16);
        a1->f0x2c4_32 = v4;
        v5 = a1->f0x2b8_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x2b8_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    *(uint128_u *)(a1->f0x2b8_64 + ((int64_t)v1 << 4)) = *(uint128_u *)local_18;
    sub_140e1a850(a1, a2); return;
}

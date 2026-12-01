/* sub_140707e40 @ 0x140707e40
 * 174 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140707e53 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140707e40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83e20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x140707e40 sub_140707e40 (174 bytes)
// likely: the result (heuristic)
int32_t sub_140707e40(struct class_141c83e20 *a1, int32_t a2)
{
    uint64_t v1, v3;
    int32_t v2, v5, v6, v8, v9;
    uint32_t v4, v7;

    v1 = a2;
    v2 = (uint32_t)(a1->vt->vf78_Bytes(a1) /* likely */ - 1);
    if (a2 < 1) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(a1->f0xc8_64 + v1 * 20 - 4);
    }
    if (a2 >= v2) {
        v4 = v3 + 10;
    } else {
        v5 = *(uint32_u *)(a1->f0xc8_64 + v1 * 20 + 36);
        v6 = v5 != 0 ? (uint32_t)v5 : (uint32_t)(v3 + 20);
        if (v6 <= (int32_t)v3) {
            return v3 + 1;
        }
        v7 = (int32_t)mulhi_s32((uint32_t)v3, 0x66666667) >> 2;
        v8 = ((v7 >> 31) + 1 + v7) * 10;
        if (v8 <= (int32_t)v3 || v8 >= v6) {
            v9 = v6 - (uint32_t)v3;
            return ((v9 - (v9 >> 31)) >> 1) + (uint32_t)v3;
        }
        v4 = v8;
    }
    return v4;
}

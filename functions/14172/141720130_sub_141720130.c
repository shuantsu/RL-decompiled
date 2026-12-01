/* sub_141720130 @ 0x141720130
 * 186 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172015d lstrlenA (import)
 *   0x141720169 lstrlenA (import)
 *   0x141720189 sub_1417117f0
 *   0x1417201a1 memcpy (import)
 *   0x1417201b4 memcpy (import)
 *   0x1417201c9 sub_14171e210
 *   0x1417201d6 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206e068 "Can't write sCAL (buffer too small)"
 * interface:
 *   signature: void sub_141720130(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141720130 sub_141720130 (186 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141720130(struct s_1417117f0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t local_88;
    uint8_t local_87[1];
    uint8_t local_86[62];

    v1 = (int32_t)lstrlenA(a3) /* likely */;
    v2 = (int32_t)lstrlenA(a4) /* likely */;
    v3 = v1 + 2 + v2;
    if (v3 < 65) {
        local_88 = a2;
        memcpy(local_87, a3, v1 + 1) /* likely */;
        memcpy(local_86 + v1, a4, v2) /* likely */;
        sub_14171e210(a1, 0x7343414c, &local_88, v3);
    } else {
        sub_1417117f0(a1, "Can't write sCAL (buffer too small)");
    }
    return;
}

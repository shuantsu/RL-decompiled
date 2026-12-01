/* sub_1406581b0 @ 0x1406581b0
 * 175 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406581cb (indirect)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406581b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406581b0 sub_1406581b0 (175 bytes)
// likely: the result (heuristic)
void *sub_1406581b0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;

    v1 = ((uint32_t)VCALL(a1, 1)(a1) /* likely */ - 4) & 0xfffffffd;
    if (a3 > 5) {
        return a2;
    }
    switch ((int64_t)(int32_t)a3) {
    case 0:
        v2 = 0xff200000;
        v3 = 0xffff0000;
        *(uint32_u *)a2 = a4 == 0 ? v3 : v2;
        return a2;
    case 1:
        if (v1 == 0) {
            v2 = 0xff1c0000;
            v3 = 0xffc40000;
            *(uint32_u *)a2 = a4 == 0 ? v3 : v2;
            return a2;
        }
        break;
    case 2:
        if (v1 == 0) break;
    case 4:
        v2 = 0xff000020;
        v3 = 0xff0000ff;
        *(uint32_u *)a2 = a4 == 0 ? v3 : v2;
        return a2;
    case 3:
        v2 = 0xff001c00;
        v3 = 0xff00c400;
        *(uint32_u *)a2 = a4 == 0 ? v3 : v2;
        return a2;
    case 5:
        v2 = 0xff00001c;
        v3 = 0xff0000c4;
        *(uint32_u *)a2 = a4 == 0 ? v3 : v2;
        return a2;
    default:
        __unreachable();
    }
    v2 = 0xff002000;
    v3 = 0xff00ff00;
    *(uint32_u *)a2 = a4 == 0 ? v3 : v2;
    return a2;
}

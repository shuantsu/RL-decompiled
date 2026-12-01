/* sub_141863780 @ 0x141863780
 * 371 bytes, 12 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418637a8 sub_1418f4c10
 *   0x1418637b5 (indirect)
 *   0x1418638b0 sub_1418f4c10
 *   0x1418638bd (indirect)
 *   0x1418638de sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142091278 "Unimplemented Function: %s: %s\n"
 *   0x1420919c0 "Function not supported for this manager type"
 *   0x142091a78 "PxdManagerSetFloat"
 * interface:
 *   signature: void sub_141863780(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863780 sub_141863780 (371 bytes)
// likely: that there is no result (heuristic)
void sub_141863780(uint32_t a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v6;
    uint32_t v4;
    uint64_t v5;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        VCALL(v1, 18)(v1, a1) /* likely */;
        sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxdManagerSetFloat", "Function not supported for this manager type");
    } else {
        v2 = (void *)sub_1418f4c10(a1);
        v3 = (void *)VCALL(v2, 17)(v2, a1) /* likely */;
        v4 = a2 - 8;
        if (v4 > 8) {
            return;
        }
        v5 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v4 << 2) + 5394282740) + 0x140000000;
        switch ((int64_t)(int32_t)v4) {
        case 0:
            v6 = *(ptr_u *)v3;
            VTCALL(v6, 2)(v3, v6) /* likely */; return;
        case 1:
            VCALL(v3, 0)(v3, v5) /* likely */; return;
        case 2:
            VCALL(v3, 4)(v3, v5) /* likely */; return;
        case 3:
            VCALL(v3, 16)(v3, v5) /* likely */; return;
        case 4:
            VCALL(v3, 18)(v3, v5) /* likely */; return;
        case 5: case 6:
            break;
        case 7:
            VCALL(v3, 30)(v3, v5) /* likely */; return;
        case 8:
            VCALL(v3, 32)(v3, v5) /* likely */; return;
        default:
            __unreachable();
        }
    }
    return;
}

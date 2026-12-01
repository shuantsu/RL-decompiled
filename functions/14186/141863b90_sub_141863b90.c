/* sub_141863b90 @ 0x141863b90
 * 357 bytes, 14 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863bb1 sub_1418f4c10
 *   0x141863bbe (indirect)
 *   0x141863bea (indirect)
 *   0x141863c07 (indirect)
 *   0x141863c24 (indirect)
 *   0x141863c55 (indirect)
 *   0x141863c86 (indirect)
 *   0x141863c9a sub_1418f4c10
 *   0x141863ca7 (indirect)
 *   0x141863cb9 (indirect)
 *   0x141863ce3 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091ac0 "PxdManagerGetInt"
 * interface:
 *   signature: i64@rax sub_141863b90(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863b90 sub_141863b90 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_141863b90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v5;

    v1 = (int32_t)a2;
    if ((a1 & 0x3c0000) == 0x200000) {
        v2 = (void *)sub_1418f4c10(a1);
        v3 = (void *)VCALL(v2, 18)(v2, a1) /* likely */;
        if (a2 == 17) {
            return (uint8_t)VCALL(v3, 8)(v3) /* likely */ != 0;
        }
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdManagerGetInt", __noarg);
    } else {
        v4 = (void *)sub_1418f4c10(a1);
        v5 = (void *)VCALL(v4, 17)(v4, a1) /* likely */;
        if (a2 > 14) {
            return 0;
        }
        v6 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x141863cf8) + 0x140000000;
        switch (v1) {
        case 0:
            return (uint8_t)VCALL(v5, 6)(v5) /* likely */ != 0;
        case 1:
            return (uint8_t)VCALL(v5, 7)(v5, v6) /* likely */ != 0;
        case 2:
            return (uint8_t)VCALL(v5, 8)(v5, v6) /* likely */ != 0;
        case 3: case 6: case 8: case 9: case 10: case 11: case 12: case 13:
            break;
        case 4:
            return (uint8_t)VCALL(v5, 11)(v5, v6) /* likely */ != 0;
        case 5:
            return VCALL(v5, 12)(v5, v6) /* likely */;
        case 7:
            return VCALL(v5, 10)(v5, v6) /* likely */;
        case 14:
            return (uint8_t)VCALL(v5, 28)(v5, v6) /* likely */;
        default:
            __unreachable();
        }
    }
    return 0;
}

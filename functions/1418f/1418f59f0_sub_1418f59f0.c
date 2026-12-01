/* sub_1418f59f0 @ 0x1418f59f0
 * 332 bytes, 15 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f5a0f sub_1418f4c10
 *   0x1418f5a1c (indirect)
 *   0x1418f5ab5 (indirect)
 *   0x1418f5ad1 sub_1418f4c10
 *   0x1418f5ade (indirect)
 *   0x1418f5aed (indirect)
 *   0x1418f5b06 (indirect)
 *   0x1418f5b2a sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a1338 "PxdShapeGetInt"
 * interface:
 *   signature: i64@rax sub_1418f59f0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f59f0 sub_1418f59f0 (332 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f59f0(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4, *v5;
    uint64_t v7;

    v1 = (a1 >> 18) & 0xf;
    if (v1 != 2) {
        if (v1 != 6) {
            sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeGetInt", a4);
            return 0;
        }
        v2 = (void *)sub_1418f4c10(a1);
        v3 = (void *)VCALL(v2, 13)(v2, a1) /* likely */;
        if (a2 == 22) {
            return (uint16_t)VCALL(v3, 3)(v3) /* likely */;
        }
        if (a2 == 23) {
            return (uint16_t)VCALL(v3, 4)(v3) /* likely */;
        }
        a4 = __clobbered_r9;
    } else {
        v4 = (void *)sub_1418f4c10(a1);
        v5 = (void *)VCALL(v4, 11)(v4, a1) /* likely */;
        v6 = a2 - 6;
        if (v6 > 12) {
            a4 = __clobbered_r9;
            sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeGetInt", a4);
            return 0;
        }
        v7 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v6 << 2) + 5394881340) + 0x140000000;
        switch ((int64_t)(int32_t)v6) {
        case 0:
            return VCALL(v5, 10)(v5) /* likely */;
        case 1:
            return VCALL(v5, 11)(v5, v7) /* likely */;
        case 2:
            return VCALL(v5, 12)(v5, v7) /* likely */;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            a4 = __clobbered_r9;
            break;
        case 10:
            return VCALL(v5, 19)(v5, v7) /* likely */;
        case 11:
            return VCALL(v5, 20)(v5, v7) /* likely */;
        case 12:
            return (uint8_t)VCALL(v5, 9)(v5, v7) /* likely */ != 0;
        default:
            __unreachable();
        }
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeGetInt", a4);
    return 0;
}

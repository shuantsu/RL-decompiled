/* sub_141688840 @ 0x141688840
 * 193 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688879 (indirect)
 *   0x141688883 (indirect)
 *   0x14168889c (indirect)
 *   0x1416888a8 sub_141688540
 *   0x1416888f7 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141688840(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[520];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688840_0) == 576, "");

// 0x141688840 sub_141688840 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_141688840(struct s_141688840_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x24_32 - 200;
    if (v1 <= 10) {
        v2 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5392337156) + 0x140000000;
        switch ((int64_t)(int32_t)v1) {
        case 0:
            VCALL(&a1->f0x238_64, 1)(a1, v2) /* likely */;
            VCALL(&a1->f0x28_64, 2)(a1) /* likely */;
            a1->f0x24_32 = 201;
            break;
        case 1:
            break;
        case 2:
            return 1;
        case 3: case 4: case 5: case 6: case 7: case 8: case 10:
            return VCALL(&a1->f0x238_64, 0)(a1, v2) /* likely */;
        case 9:
            goto L_1416888de;
        default:
            __unreachable();
        }
        v3 = VCALL(&a1->f0x238_64, 0)(a1) /* likely */;
        if ((uint32_t)v3 == 1) {
            sub_141688540(a1);
            a1->f0x24_32 = 202;
            v3 = (uint32_t)v3;
        }
        return v3;
    }
L_1416888de:
    *(uint32_u *)(a1->f0x0_64 + 40) = 21;
    *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x24_32;
    VCALL(a1, 0)(a1) /* likely */;
    return 0;
}

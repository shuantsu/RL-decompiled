/* sub_1418cc4a0 @ 0x1418cc4a0
 * 539 bytes, 27 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cc4d1 (indirect)
 *   0x1418cc4e2 (indirect)
 *   0x1418cc4f4 (indirect)
 *   0x1418cc534 (indirect)
 *   0x1418cc549 sub_1418cd540
 *   0x1418cc55f sub_1418ce370
 *   0x1418cc57f sub_1418ce2b0
 *   0x1418cc590 (indirect)
 *   0x1418cc5b7 sub_1418ce200
 *   0x1418cc5c8 (indirect)
 *   0x1418cc5e6 sub_1418ce0a0
 *   0x1418cc606 sub_1418cdfd0
 *   0x1418cc626 sub_1418ce140
 *   0x1418cc639 sub_1418ce570
 *   0x1418cc65b (indirect)
 *   0x1418cc66c sub_1418cdb30
 *   0x1418cc691 sub_1418ce610
 * structure: 10 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418cc4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cd540_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cc4a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc4a0_3) == 32, "");

struct s_1418cde20_3; /* likely: accessed elsewhere (types.h) */

struct s_1418ce370_2; /* likely: accessed elsewhere (types.h) */

// 0x1418cc4a0 sub_1418cc4a0 (539 bytes)
// likely: the result (heuristic)
uint64_t sub_1418cc4a0(struct s_1418cd540_0 *a1, void *a2, struct s_1418cde20_3 *a3, struct s_1418cc4a0_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v8;
    void *v2, *v4, *v9, *v10, *v11, *v13;
    bool v5, v6;
    uint32_t v7;
    struct s_1418ce370_2 *v12;
    uint64_t local_28;

    v1 = a5;
    v2 = (void *)a4->f0x18_64;
    v3 = VCALL(v2, 5)(v2) /* likely */;
    v4 = (void *)a4->f0x18_64;
    v5 = (uint32_t)v3 == 1;
    v6 = (uint32_t)VCALL(v4, 5)(v4) /* likely */ == 5;
    v7 = (uint32_t)VCALL(a2, 1)(a2) /* likely */;
    if (v7 > 7) {
        return 0;
    }
    switch ((int64_t)(int32_t)v7) {
    case 0:
        v8 = sub_1418ce570(a1, a2, a3, a4);
        break;
    case 1:
        v9 = (void *)a4->f0x18_64;
        if ((uint32_t)VCALL(v9, 5)(v9, 0x140000000) /* likely */ != 4) {
            v8 = sub_1418cdfd0(a1, a2, a3, a4, local_28);
            return v8;
        }
        v8 = sub_1418ce0a0(a1, a2, a3, a4, v1);
        break;
    case 2:
        v8 = sub_1418ce140(a1, a2, a3, a4, v1);
        break;
    case 3:
        local_28 = v1;
        v8 = sub_1418cdfd0(a1, a2, a3, a4, local_28);
        break;
    case 4:
        v8 = 0;
        break;
    case 5:
        v10 = (void *)a4->f0x18_64;
        if ((uint32_t)VCALL(v10, 5)(v10, 0x140000000) /* likely */ != 2 || v1 != 0) {
            v8 = sub_1418ce200(a1, a2, a3, a4, v1);
        } else {
            v8 = 0;
        }
        break;
    case 6:
        if (v5 || v6) {
            v8 = sub_1418ce2b0(a1, a2, a3, a4, v1);
            return v8;
        }
        if (v1 == 0) {
            v8 = 0;
        } else {
            v11 = (void *)a4->f0x18_64;
            if ((uint32_t)VCALL(v11, 5)(v11, 0x140000000) /* likely */ != 4) {
                v12 = (struct s_1418ce370_2 *)sub_1418cd540(a1, a2, a4);
                goto L_b7;
            }
            v8 = 0;
        }
        break;
    case 7:
        if (v5 || v6) {
            v8 = sub_1418ce610(a1, a2, a3, a4, v1);
            return v8;
        }
        if (v1 == 0) {
            v8 = 0;
        } else {
            v13 = (void *)a4->f0x18_64;
            if ((uint32_t)VCALL(v13, 5)(v13, 0x140000000) /* likely */ == 4) {
                v8 = 0;
            } else {
                v12 = (struct s_1418ce370_2 *)sub_1418cdb30(a1, a2, a4);
                if (v12 != NULL) goto L_b7;
                v8 = 0;
            }
        }
        break;
    default:
        __unreachable();
    }
    return v8;
L_b7:
    v8 = sub_1418ce370(a1, a2, v12, a3, v1);
    return v8;
}

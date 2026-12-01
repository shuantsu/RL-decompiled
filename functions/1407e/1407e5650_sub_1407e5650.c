/* sub_1407e5650 @ 0x1407e5650
 * 289 bytes, 21 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e56b4 (indirect)
 *   0x1407e56cd sub_1407d2e60
 *   0x1407e56ee sub_1407d0620
 *   0x1407e5708 (indirect)
 *   0x1407e5720 (indirect)
 *   0x1407e5730 (indirect)
 *   0x1407e574b (indirect)
 *   0x1407e5753 sub_1407d2e60
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407e5650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e5650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407e5650_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[112];
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5650_0) == 134, "");

struct s_1407e5650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5650_32) == 248, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e5650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5650_33) == 16, "");

// 0x1407e5650 sub_1407e5650 (289 bytes)
// likely: that there is no result (heuristic)
void sub_1407e5650(struct s_1407e5650_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v5;
    struct s_1407d0620_0 *v3;
    struct s_1407e5650_32 *v4;
    struct s_1407e5650_33 *v6;
    int32_t v7;

    if (a4 != 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = v1 & 8;
    if (((uint8_t)v1 & 4) != 0) {
        if (v2 == 0) {
            return;
        }
        v3 = (struct s_1407d0620_0 *)VCALL(a1, 13)(a1, a2, v2) /* likely */;
    } else if (v2 != 0) {
        v3 = (struct s_1407d0620_0 *)VCALL(a1, 13)(a1, a2, v2) /* likely */;
    } else {
        v4 = (struct s_1407e5650_32 *)a1->f0x8_64;
        v3 = (struct s_1407d0620_0 *)((uint64_t)a1->f0x84_16 * 176 + v4->f0xf0_64);
        if (*(uint64_u *)v3 == 0) {
            *(ptr_u *)v3 = v4;
            *(uint16_u *)((void *)v3 + 8) = a1->f0x84_16;
        }
    }
    if (v3 != NULL) {
        if ((int32_t)sub_1407d2e60(v3) < 1) {
            return;
        }
        v5 = 0;
        for (;;) {
            v6 = (struct s_1407e5650_33 *)sub_1407d0620(v3, v5, 0, 1);
            if (v6 == NULL) goto continue_b15;
            if ((uint32_t)VCALL(v6, 19)(v6) /* likely */ == 0) goto continue_b15;
            if ((uint32_t)VCALL(v6, 26)(v6, 1) /* likely */ == 0) goto continue_b15;
            if (VCALL(v6, 4)(v6, v3) /* likely */ == a2) {
                VCALL(v6, 2)(v6, a2, v6->f0x8_64, 1) /* likely */;
            }
        continue_b15:
            v7 = v5 + 1;
            if (v7 < (int32_t)sub_1407d2e60(v3)) {
                v5 = v7;
            } else {
                break;
            }
        }
    }
    return;
}

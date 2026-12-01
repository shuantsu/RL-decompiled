/* sub_1416fe940 @ 0x1416fe940
 * 260 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fe961 sub_1416fde40
 *   0x1416fe9a4 sub_141701960
 *   0x1416fe9af sub_1417019d0
 *   0x1416fe9ba sub_1417019a0
 *   0x1416fe9d4 sub_1416f69d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420648f0 "%%%02x"
 * interface:
 *   signature: void sub_1416fe940(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fe940_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe940_0) == 3, "");

// 0x1416fe940 sub_1416fe940 (260 bytes)
// likely: that there is no result (heuristic)
void sub_1416fe940(struct s_1416fe940_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v4;
    uint8_t v2, v3;

    if (a3 != 0) {
        v1 = (uint64_t)a2;
    } else {
        v1 = sub_1416fde40(a2);
    }
    if (*(uint8_t *)a2 == 0) {
        a1->f0x0_8 = 0;
        return;
    }
    v2 = 1;
    do {
        v3 = *(uint8_t *)a2;
        if ((uint64_t)a2 >= v1) {
            if (v3 != 32) {
                v2 = v3 == 63 ? 0 : (uint32_t)v2;
                if ((uint32_t)sub_141701960(v3) == 0) {
                    if ((uint32_t)sub_1417019d0(v3) == 0) {
                        v4 = sub_1417019a0(v3);
                        if ((uint32_t)v4 == 0) {
                            sub_1416f69d0(a1, (uint32_t)(v4 + 4), "%%%02x", *(uint8_t *)a2) /* likely */;
                            a1 = (void *)a1 + 3;
                            goto continue_b16;
                        }
                    }
                }
                a1->f0x0_8 = *(uint8_t *)a2;
                a1 = (void *)a1 + 1;
                goto continue_b16;
            }
            if (v2 != 0) {
                a1->f0x0_16 = 0x3225;
                a1->f0x2_8 = 48;
                a1 = (void *)a1 + 3;
                goto continue_b16;
            }
            a1->f0x0_8 = 43;
        } else {
            a1->f0x0_8 = v3;
        }
        a1 = (void *)a1 + 1;
    continue_b16:
        a2 = a2 + 1;
    } while (*(uint8_t *)a2 != 0);
    a1->f0x0_8 = 0;
    return;
}

/* sub_14103e9c0 @ 0x14103e9c0
 * 315 bytes, 21 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103ea3e sub_141037400
 *   0x14103ea5e sub_14103ef30
 *   0x14103ea9e (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103e9c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103e9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103e9c0_34 * */
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[144];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e9c0_0) == 325, "");

struct s_14103e9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e9c0_32) == 86, "");

struct s_14103e9c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e9c0_33) == 24, "");

struct s_14103e9c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e9c0_34) == 344, "");

// 0x14103e9c0 sub_14103e9c0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_14103e9c0(struct s_14103e9c0_0 *a1)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v4;
    struct s_14103e9c0_32 *v3;
    uint16_t v5, v7, v8;
    struct s_14103e9c0_33 *v6;
    struct s_14103e9c0_34 *v11;
    uint64_t local_28;
    uint16_t local_20;

    if (a1->f0xb0_32 != 0) {
        v1 = 0;
        do {
            v2 = a1->f0xa8_64 + (uint64_t)v1 * 24;
            if (*(uint8_t *)(v2 + 17) != 0) goto continue_b14;
            v3 = *(ptr_u *)(v2 + 8);
            if (v3 == NULL) goto continue_b14;
            v4 = *(uint8_t *)(v2 + 16);
            v5 = v3->f0x54_16;
            local_28 = 0;
            sub_141037400((void *)a1 + 112, v4, &local_28);
            v6 = (struct s_14103e9c0_33 *)local_28;
            if (v6 == NULL) {
                v3->f0x54_16 = 0;
                v7 = 0;
            } else {
                v8 = local_20;
                v3->f0x54_16 = v8;
                if (v8 == 0) {
                    v7 = v8;
                } else {
                    sub_14103ef30(v3);
                    v7 = v8;
                    v6 = (struct s_14103e9c0_33 *)local_28;
                }
            }
            if (v6 != NULL) {
                v9 = v6->f0x14_32;
                v6->f0x14_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v6, 3)(v6) /* likely */;
                }
                local_28 = 0;
            }
            if ((v5 != 0) ^ (v7 != 0)) {
                a1->f0x144_8 = a1->f0x144_8 | 2;
            }
        continue_b14:
            v10 = v1 + 1;
            v1 = v10;
        } while (v1 < a1->f0xb0_32);
    }
    if ((a1->f0x144_8 & 2) != 0) {
        v11 = (struct s_14103e9c0_34 *)a1->f0x8_64;
        if (v11 != NULL) {
            v11->f0x154_32 = 0x42ca0000;
        }
    }
    return;
}

/* sub_141089f50 @ 0x141089f50
 * 250 bytes, 23 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141089fd2 sub_14108a050
 *   0x141089ffe sub_1410898b0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141089f50(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141089f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3296];
    uint64_t f0xce0_64; /* struct s_141089f50_32 * */
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[9248];
    uint64_t f0x3110_64; /* struct s_141089f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089f50_1) == 12568, "");

struct s_141089f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141089f50_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_141089f50_33 * */
    uint64_t f0x50_64; /* struct s_141089f50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089f50_32) == 88, "");

struct s_141089f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141089f50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089f50_33) == 88, "");

struct s_141089f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141089f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089f50_34) == 80, "");

// 0x141089f50 sub_141089f50 (250 bytes)
// likely: that there is no result (heuristic)
void sub_141089f50(uint32_t a1, struct s_141089f50_1 *a2, void *a3)
{
    struct s_141089f50_32 *v1, *v3;
    uint32_t v2;
    struct s_141089f50_33 *v4, *v6;
    struct s_141089f50_34 *v5, *v8;
    uint64_t v7;

    v1 = (struct s_141089f50_32 *)a2->f0xce0_64;
    a2->f0xce0_64 = 0;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0xc_32;
        v3 = (struct s_141089f50_32 *)v1->f0x0_64;
        if (v2 > 125) {
            if (v2 == -1) {
                sub_1410898b0(a1, v1);
                goto continue_b10;
            }
            a2->f0xce8_64 = a2->f0xce8_64 - 1;
            v4 = (struct s_141089f50_33 *)v1->f0x48_64;
            if (a2->f0x3110_64 != (uint64_t)v1) {
                v5 = (struct s_141089f50_34 *)v1->f0x50_64;
                v5->f0x48_64 = (uint64_t)v4;
                if (v4 != NULL) {
                    v4->f0x50_64 = (uint64_t)v5;
                }
            } else {
                a2->f0x3110_64 = (uint64_t)v4;
            }
            if (v1->f0x2c_32 != 1) {
                sub_14108a050(a1, a2, v1) /* likely */;
                goto continue_b10;
            }
            if (a3 == NULL) {
                sub_14108a050(a1, a2, v1) /* likely */;
                goto continue_b10;
            }
        } else {
            a2->f0xce8_64 = a2->f0xce8_64 - 1;
            v6 = (struct s_141089f50_33 *)v1->f0x48_64;
            v7 = (uint64_t)a2 + ((uint64_t)v1->f0xc_32 << 3) + 0x2d20;
            if (*(uint64_u *)v7 != (uint64_t)v1) {
                v8 = (struct s_141089f50_34 *)v1->f0x50_64;
                v8->f0x48_64 = (uint64_t)v6;
                if (v6 != NULL) {
                    v6->f0x50_64 = (uint64_t)v8;
                }
            } else {
                *(ptr_u *)v7 = v6;
            }
            if (a3 == NULL) {
                sub_14108a050(a1, a2, v1) /* likely */;
                goto continue_b10;
            }
        }
        if (*(uint64_u *)a3 == 0) {
            *(ptr_u *)a3 = v1;
        } else {
            sub_14108a050(a1, a2, v1) /* likely */;
        }
    continue_b10:
        v1 = v3;
    } while (v1 != NULL);
    return;
}

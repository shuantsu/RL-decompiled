/* sub_141067dd0 @ 0x141067dd0
 * 287 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067e60 (indirect)
 *   0x141067e8f (indirect)
 *   0x141067ebf (indirect)
 *   0x141067ec8 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141067dd0(i64 a0@rcx, i32 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067dd0_0) == 63, "");

// 0x141067dd0 sub_141067dd0 (287 bytes)
// likely: the result (heuristic)
int32_t sub_141067dd0(struct s_141067dd0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v11;
    uint8_t v6;
    void *v7, *v8, *v9, *v10;
    uint8_t local_18[4];
    uint8_t local_14[8];

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        v2 = a1->f0x28_32;
        if (a2 >= v2) {
            v3 = a1->f0x20_32;
            if (a2 < v3 + v2 && (a1->f0x3e_8 & 4) == 0 && a3 == a1->f0x3c_16) {
                a1->f0x28_32 = a2;
                v4 = a2 - v2;
                a1->f0x18_64 = v4 + v1;
                a1->f0x20_32 = v3 - v4;
                v5 = 3;
                goto L_b13;
            }
        }
    }
    if (a1->f0x10_64 != 0) {
        v6 = a1->f0x3e_8;
        if (a2 < a1->f0x24_32) {
            a1->f0x3e_8 = (v6 & 7) | 8;
            goto L_b12;
        }
        if ((v6 & 0x38) != 0) {
            a1->f0x3e_8 = (v6 & 0xdf) | 0x18;
        }
    }
    v7 = (void *)a1->f0x0_64;
    if ((uint32_t)VCALL(v7, 14)(v7, a2, 0, v1) /* likely */ != 1) {
        return 2;
    }
L_b12:
    a1->f0x2c_32 = a2;
    a1->f0x3e_8 = a1->f0x3e_8 & 0xfe;
    a1->f0x3e_8 = a1->f0x3e_8 & 0xfb;
    v5 = 1;
L_b13:
    v8 = (void *)a1->f0x0_64;
    a1->f0x3c_16 = a3;
    VCALL(v8, 4)(v8, local_18) /* likely */;
    if (a1->f0x3c_16 == 1) {
        *(uint64_u *)local_14 = 0;
    } else {
        *(uint32_u *)local_14 = a1->f0x34_32;
        *(uint32_u *)&local_14[4] = a1->f0x38_32;
    }
    v9 = (void *)a1->f0x0_64;
    VCALL(v9, 5)(v9, local_18) /* likely */;
    v10 = (void *)a1->f0x0_64;
    v11 = (uint32_t)VCALL(v10, 11)(v10) /* likely */;
    return v11 != 1 ? v11 : v5;
}

/* sub_1410257f0 @ 0x1410257f0
 * 236 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102582c sub_1410336e0
 *   0x141025859 sub_141034890
 *   0x141025870 sub_1410258e0
 *   0x141025893 sub_141034c40
 *   0x1410258aa (indirect)
 *   0x1410258c0 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410257f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410257f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410257f0_0) == 208, "");

struct s_1410257f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410257f0_32) == 6, "");

struct s_1410257f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410257f0_33) == 6, "");

// 0x1410257f0 sub_1410257f0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_1410257f0(struct s_1410257f0_0 *a1, uint64_t a2)
{
    uint64_t r9; // = r9 at entry
    void *v1, *v6;
    uint8_t v2, v4;
    uint32_t v3;
    struct s_1410257f0_32 *v5;
    uint64_t v7;
    struct s_1410257f0_33 *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0xc8_64 == 0) {
        return;
    }
    v1 = (void *)a1->f0xb8_64;
    if (v1 == NULL) {
        v2 = a2;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_1410257f0_32 *)sub_141033640(v1 + 8, a2);
        v2 = a2;
        if (v5 == NULL) {
            r9 = __clobbered_r9;
            v3 = 0;
            v4 = 0;
        } else {
            r9 = __clobbered_r9;
            v3 = v5->f0x0_32;
            v4 = v5->f0x5_8;
        }
    }
    v6 = (void *)a1 + 192;
    v7 = sub_141034890(v6, 0, 0, (r9 & 0xffffffffffffff00) | 1) /* likely */;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1410257f0_33 *)sub_1410258e0(v7 + 32, v2, shadow_0);
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x0_32 != v3 || v8->f0x5_8 != v4) {
        if ((uint8_t)sub_141034c40(v6, (uint8_t)a2, v3, v4) != 0) {
            VCALL(&a1->f0xa8_64, 2)((void *)a1 + 168) /* likely */;
            VCALL(&a1->f0xa8_64, 1)((void *)a1 + 168, (uint32_t)a2, 0) /* likely */;
        }
    }
    return;
}

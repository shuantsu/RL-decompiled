/* sub_1402bc1f0 @ 0x1402bc1f0
 * 173 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bc242 (indirect)
 *   0x1402bc270 sub_1402c4290
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402bc1f0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402bc1f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[373];
            uint8_t f0x1a5_8;
            uint8_t _pad_0x1a6[6];
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[8];
            uint64_t f0x1b8_64; /* pointer */
            uint8_t f0x1c0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[428];
            uint64_t f0x1ac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc1f0_0) == 449, "");

// 0x1402bc1f0 sub_1402bc1f0 (173 bytes)
// likely: that there is no result (heuristic)
void sub_1402bc1f0(struct s_1402bc1f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v4;
    void *v3;

    if (a2 == a1->f0x1a5_8) {
        return;
    }
    a1->f0x1a5_8 = a2;
    if (a2 != 0) {
        return;
    }
    if ((int32_t)a1->f0x1ac_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x28_64;
            VCALL(v3, 3)(v3, *(uint64_u *)(v1 + a1->f0x1b8_64)) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x1ac_32);
    }
    v5 = a1->f0x1b8_64;
    if (v5 != 0) {
        if (a1->f0x1c0_8 != 0) {
            sub_1402c4290(v5);
        }
        a1->f0x1b8_64 = 0;
    }
    a1->f0x1c0_8 = 1;
    a1->f0x1b8_64 = 0;
    a1->f0x1ac_64 = 0;
    return;
}
